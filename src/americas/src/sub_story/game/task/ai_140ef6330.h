#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef6360_32 s_140001550_32
#define s_140ef6360_34 s_140003a10_33

#define FD_SLOTS_class_146641fa0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146641fa0_vtbl { FD_SLOTS_class_146641fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641fa0_vtbl) == 88, "");
#define FD_FIELDS_class_146641fa0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[44];
struct class_146641fa0 { union { struct class_146641fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641fa0 
#ifdef __cplusplus
struct class_146641fa0 * ctor(); struct class_146641fa0 * deleting_dtor(uint32_t a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641fa0) == 64, "");
struct s_140ef6360_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6360_0) == 240, "");
struct s_140ef6360_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6360_2) == 36, "");
struct s_140ef6360_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6360_33) == 60, "");

struct class_146641fa0;
struct s_140ef6360_0;
struct s_140ef6360_2;

uint64_t sub_140ef6360(struct s_140ef6360_0 *a1, uint32_t a2, struct s_140ef6360_2 *a3);

#ifdef __cplusplus
}
#endif

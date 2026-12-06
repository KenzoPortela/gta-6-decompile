#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403946c0_1 s_140003910_0
#define s_1403946c0_2 s_140003910_0
#define s_1403946c0_0 s_1400ff730_0
#define s_1403946c0_34 s_1403946c0_33

#define FD_SLOTS_class_1464885b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1464885b0_vtbl { FD_SLOTS_class_1464885b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464885b0_vtbl) == 64, "");
#define FD_FIELDS_class_1464885b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464885b0 { union { struct class_1464885b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464885b0 
#ifdef __cplusplus
struct s_1400ff730_0 * vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464885b0) == 16, "");
struct s_140394650_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394650_32) == 266, "");
struct s_1403946c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403946c0_32) == 32, "");
struct s_1403946c0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403946c0_33) == 28, "");

struct class_1464885b0;
struct s_1400ff730_0;
struct s_140003910_0;
struct s_140003910_0;

uint64_t sub_140394630(uint32_t a1, uint32_t a2);
uint64_t sub_140394640(uint32_t a1, uint32_t a2);
uint64_t sub_140394650(uint32_t a1, uint32_t a2);
uint64_t sub_1403946c0(struct s_1403946c0_0 *a1, struct s_1403946c0_1 *a2, struct s_1403946c0_2 *a3);

#ifdef __cplusplus
}
#endif

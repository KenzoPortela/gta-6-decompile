#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415644b0_1 s_1410becb0_0
#define s_141564150_33 s_1400682f0_33
#define s_141564150_34 s_140465aa0_0
#define s_1415642d0_0 s_140003fc0_0
#define s_1415642d0_1 s_1400155c0_1
#define s_1410becb0_0 s_1400056a0_0

#define FD_SLOTS_class_1465c6480 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465c6480_vtbl { FD_SLOTS_class_1465c6480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6480_vtbl) == 48, "");
#define FD_FIELDS_class_1465c6480 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465c6480 { union { struct class_1465c6480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6480 
#ifdef __cplusplus
struct class_1465c63a0 * vf4(uint64_t a2); struct class_1465c6480 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6480) == 24, "");
struct s_141564150_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564150_32) == 120, "");
struct s_1415644b0_0 {
    uint8_t _pad_0x0[2176];
    uint32_t f0x880_32;
    uint8_t _pad_0x884[12];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415644b0_0) == 2200, "");
#define s_141564150_0 class_1465c63a0

struct class_1465c63a0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_1415644b0_0;
struct s_1400056a0_0;

uint64_t sub_141564150(struct class_1465c63a0 *a1);
void sub_1415642d0(struct s_1415642d0_0 *a1, struct s_1415642d0_1 *a2, void *a3);
void sub_1415644b0(struct s_1415644b0_0 *a1, struct s_1415644b0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif

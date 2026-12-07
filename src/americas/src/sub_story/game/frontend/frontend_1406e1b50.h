#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e1c10_0 s_14002cd70_36
#define s_1406e1d00_32 s_14001b020_1
#define s_1406e1d20_33 s_140150c30_32
#define s_1406e1f10_33 s_1402169a0_0

#define FD_SLOTS_class_14651e1c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651e1c0_vtbl { FD_SLOTS_class_14651e1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651e1c0_vtbl) == 40, "");
#define FD_FIELDS_class_14651e1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[28]; \
            uint64_t f0x60_64;  \
            uint8_t _pad_0x68[8]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[8]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[24]; \
            uint64_t f0xa8_64;  \
            uint8_t _pad_0xb0[8]; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[8]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint8_t f0xf8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14651e1c0 { union { struct class_14651e1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651e1c0 
#ifdef __cplusplus
struct class_14651e1c0 * ctor(); struct class_14651e1c0 * vf0(uint32_t a2); uint64_t sub_140998e50(); uint64_t vf1(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651e1c0) == 249, "");
struct s_1406e1b50_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1b50_32) == 1096, "");
struct s_1406e1b50_33 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1b50_33) == 600, "");
struct s_1406e1d20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1d20_0) == 72, "");
struct s_1406e1d20_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1d20_32) == 112, "");
struct s_1406e1d20_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1d20_34) == 88, "");
struct s_1406e1f10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1f10_0) == 72, "");
struct s_1406e1f10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1f10_32) == 88, "");
struct s_1406e1f10_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1f10_34) == 72, "");
struct s_1406e1f10_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1f10_35) == 64, "");
#define s_1406e1b50_0 class_14651e1c0

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_1406e1b50_0 class_14651e1c0
struct class_14651e1c0;
struct s_14002cd70_36;
struct s_1406e1d20_0;
struct s_1406e1f10_0;

void sub_1406e1b50(struct s_1406e1b50_0 *a1);
int32_t sub_1406e1c10(struct s_1406e1c10_0 *a1);
void sub_1406e1d00(struct s_140054d50_0 *a1, void *a2);
void sub_1406e1d20(struct s_1406e1d20_0 *a1);
void sub_1406e1f10(struct s_1406e1f10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

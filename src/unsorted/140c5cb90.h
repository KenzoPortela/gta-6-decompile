#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c5cb90_1 s_1400016d0_33
#define s_140c5cb90_32 s_140217560_32
#define s_140c5cb90_0 s_14048dba0_0
#define s_140c5cb90_33 s_140073030_34
#define s_140c5cb90_34 s_1400b6b80_33
#define s_140c5cb90_35 s_140095710_34

#define FD_SLOTS_class_1462f97e8 \
    fn_t vf0;
struct class_1462f97e8_vtbl { FD_SLOTS_class_1462f97e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f97e8_vtbl) == 8, "");
#define FD_FIELDS_class_1462f97e8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[19]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[20]; \
            uint16_t f0x68_16; \
            uint8_t _pad_0x6a[6]; \
            uint64_t f0x70_64; \
            uint16_t f0x78_16; \
            uint8_t _pad_0x7a[6]; \
            uint32_t f0x80_32; \
            uint64_t f0x84_64; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[3]; \
            uint64_t f0x98_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_1462f97e8 { union { struct class_1462f97e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f97e8 
#ifdef __cplusplus
int8_t sub_1413d3170(void *a2, uint32_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7); struct class_1462f97e8 * ctor(); struct class_1462f97e8 * ctor_2(); struct class_1462f97e8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f97e8) == 160, "");
#define s_140c5cb90_36 class_1463e5de0

struct class_1462f97e8;
struct s_14048dba0_0;
struct s_1400016d0_33;

extern const uint8_t g_1462f97e8[];

void sub_140c5cb90(struct s_140c5cb90_0 *a1, struct s_140c5cb90_1 *a2);

#ifdef __cplusplus
}
#endif

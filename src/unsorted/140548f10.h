#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140549150_32 s_1402b64e0_32
#define s_140548ff0_0 s_140406f40_0
#define s_140549150_33 s_14001b020_1

#define FD_SLOTS_class_146526470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146526470_vtbl { FD_SLOTS_class_146526470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526470_vtbl) == 72, "");
#define FD_FIELDS_class_146526470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[102388]; \
            uint8_t f0x19020_8; \
            uint8_t _pad_0x19021[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146526470 { union { struct class_146526470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526470 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int32_t vf3(uint32_t a2, uint64_t a3); int8_t vf2(); int8_t vf5(); struct class_146526470 * ctor(); struct class_146526470 * vf0(uint32_t a2); uint64_t vf4(uint64_t a2, uint64_t a3, uint64_t a4); void * sub_143a811d0(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526470) == 102448, "");

struct s_140406f40_0;

extern uint64_t g_1491f9028;

int8_t sub_140548f10(struct s_140548ff0_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint8_t a15, uint32_t a16);
int8_t sub_140548ff0(struct s_140548ff0_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint8_t a15, uint32_t a16);
int32_t sub_140549140(void *a1, int64_t a2, uint128_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15);
int32_t sub_140549150(void *a1, int32_t a2, float a3, uint8_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint8_t a14, uint32_t a15);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#define s_1404ed0e0_32 s_1400016d0_33

#define FD_SLOTS_class_146343980 FD_SLOTS_class_1463438f0 \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_146343980_vtbl { FD_SLOTS_class_146343980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146343980_vtbl) == 160, "");
#define FD_FIELDS_class_146343980 FD_FIELDS_class_1463438f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x5c[4]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint8_t _pad_0x68[8]; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t f0x73_8; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint8_t f0x76_8; \
            uint8_t f0x77_8; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t f0x7a_8; \
            uint8_t f0x7b_8; \
            uint8_t f0x7c_8; \
            uint8_t _pad_0x7d[3]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint8_t _pad_0xa8[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x5c[22]; \
            uint16_t f0x72_16; \
            uint8_t _pad1_0x74[5]; \
            uint32_t f0x79_32; \
            uint8_t _pad1_0x7d[3]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_146343980 { union { struct class_146343980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146343980 
#ifdef __cplusplus
__regs_t sub_1456c5530(); int32_t vf11(struct s_140001550_33 *a2, void *a3); int8_t sub_1456c56f0(); struct class_146343980 * ctor(uint64_t a2); struct class_146343980 * deleting_dtor(uint32_t a2); uint64_t vf15(); uint64_t vf18(); uint64_t vf19(uint32_t a2); uint64_t vf4(uint8_t a2, uint8_t a3, uint32_t a4); uint64_t vf7(); void sub_1456c5ae0(); void vf10(struct s_1405404d0_1 *a2); void vf12(struct s_142c7b650_1 *a2); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146343980) == 176, "");
#define s_1404ed0e0_0 class_146343980

struct class_146343980;

uint64_t sub_1404ed0e0(struct class_146343980 *a1);

#ifdef __cplusplus
}
#endif

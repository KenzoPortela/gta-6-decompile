#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"

#define FD_SLOTS_class_1462fa930 FD_SLOTS_class_1462fa870
struct class_1462fa930_vtbl { FD_SLOTS_class_1462fa930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa930_vtbl) == 88, "");
#define FD_SLOTS_class_1462fb500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462fb500_vtbl { FD_SLOTS_class_1462fb500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb500_vtbl) == 32, "");
#define FD_FIELDS_class_1462fa930 FD_FIELDS_class_1462fa870 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[8]; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[20]; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[3]; \
            union { uint64_t f0x58_64; struct class_1462fb390 *f0x58_p; }; \
            union { uint64_t f0x60_64; struct class_1462fb3d0 *f0x60_p; }; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[64]; \
            uint16_t f0x6c_16; \
        }; \
    };
struct class_1462fa930 { union { struct class_1462fa930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fa930 
#ifdef __cplusplus
__regs_t vf1(uint32_t a2); int32_t vf10(); int8_t vf8(); struct class_1462fa930 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); struct class_1462fa930 * deleting_dtor(uint32_t a2); struct class_1462fb3d0 * vf6(); uint64_t dtor(); uint64_t vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa930) == 110, "");
#define FD_FIELDS_class_1462fb500 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1462fb500 { union { struct class_1462fb500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb500 
#ifdef __cplusplus
int8_t vf1(); void sub_1428bb540();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb500) == 32, "");

extern const uint8_t g_1462fb500[];
extern uint8_t g_1478b2488[];
extern uint8_t g_1478b24f8[];
extern uint8_t g_1478b2568[];
extern uint64_t g_1478b2680;
extern uint8_t g_1478b2778;
extern uint8_t g_1478b27c0[];
extern uint8_t g_1478b27f2;
extern uint8_t g_1478b27f3;
extern uint8_t g_1478b27f4;
extern uint32_t g_1478b2818;
extern uint8_t g_1478b2840[];
extern uint8_t g_1478b2850;
extern uint8_t g_1478b2851;
extern uint8_t g_1478b2852;
extern uint8_t g_1478b2853;
extern uint8_t g_1478b2854;
extern uint8_t g_1478b2855;
extern uint8_t g_1478b2856;
extern uint8_t g_1478b2857;
extern uint8_t g_1478b2858;
extern uint8_t g_1478b2859;
extern uint8_t g_1478b285a;
extern uint8_t g_1478b285b;
extern uint8_t g_1478b285c;
extern v256_t g_1478b2860;
extern uint8_t g_1478b2888[];
extern uint64_t g_1478b2890;

void sub_141e3d620(uint32_t a1);

#ifdef __cplusplus
}
#endif

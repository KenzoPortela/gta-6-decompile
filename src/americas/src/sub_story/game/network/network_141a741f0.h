#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_146205e28 FD_SLOTS_class_146187b70
struct class_146205e28_vtbl { FD_SLOTS_class_146205e28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205e28_vtbl) == 16, "");
#define FD_SLOTS_class_1462faea0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462faea0_vtbl { FD_SLOTS_class_1462faea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462faea0_vtbl) == 72, "");
#define FD_FIELDS_class_146205e28 FD_FIELDS_class_146187b70
struct class_146205e28 { union { struct class_146205e28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205e28 
#ifdef __cplusplus
struct class_146205e28 * ctor(); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205e28) == 4232, "");
#define FD_FIELDS_class_1462faea0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint16_t f0x14_16; \
            uint8_t _pad_0x16[2]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[16]; \
            uint32_t f0x74_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_1462faea0 { union { struct class_1462faea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462faea0 
#ifdef __cplusplus
int32_t sub_1428c1720(); int32_t vf1(); struct class_1462faea0 * deleting_dtor(uint32_t a2); uint64_t sub_142658510(); uint64_t vf2(); void dtor(); void sub_1426579e0(); void sub_1428c1640();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462faea0) == 120, "");
#define s_141a741f0_0 class_146205e28

struct class_146205e28;

extern const uint8_t g_1462faea0[];

void sub_141a741f0(struct class_146205e28 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

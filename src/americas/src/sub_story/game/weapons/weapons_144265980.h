#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465babf0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465babf0_vtbl { FD_SLOTS_class_1465babf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465babf0_vtbl) == 112, "");
#define FD_SLOTS_class_146650110 FD_SLOTS_class_146647b40
struct class_146650110_vtbl { FD_SLOTS_class_146650110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650110_vtbl) == 32, "");
#define FD_FIELDS_class_1465babf0 FD_FIELDS_class_1466c7160
struct class_1465babf0 { union { struct class_1465babf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465babf0 
#ifdef __cplusplus
struct class_1465babf0 * ctor(struct class_146650110 *a2); struct class_1465babf0 * ctor_2(struct class_146650110 *a2); struct class_1465babf0 * deleting_dtor(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor_2(); void sub_144265bc0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465babf0) == 1640, "");
#define FD_FIELDS_class_146650110 FD_FIELDS_class_146647b40 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_146650110 { union { struct class_146650110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650110 
#ifdef __cplusplus
struct class_1465babf0 * vf1(); struct class_146650110 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650110) == 40, "");
#define s_144265bc0_0 class_1465babf0
#define s_144265c20_0 class_1465babf0
#define s_144265a00_32 class_146628a10
#define s_144265bc0_32 class_146650110

struct class_1465babf0;
struct class_146650110;

extern const uint8_t g_1465babf0[];

struct class_146650110 *sub_144265c20(struct class_1465babf0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465ba5a0 FD_SLOTS_class_1466c7160 \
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
struct class_1465ba5a0_vtbl { FD_SLOTS_class_1465ba5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba5a0_vtbl) == 112, "");
#define FD_SLOTS_class_146647560 FD_SLOTS_class_146647b40
struct class_146647560_vtbl { FD_SLOTS_class_146647560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647560_vtbl) == 32, "");
#define FD_FIELDS_class_1465ba5a0 FD_FIELDS_class_1466c7160
struct class_1465ba5a0 { union { struct class_1465ba5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba5a0 
#ifdef __cplusplus
struct class_1465ba5a0 * ctor(struct class_146647560 *a2); struct class_1465ba5a0 * ctor_2(struct class_146647560 *a2); struct class_1465ba5a0 * deleting_dtor(uint32_t a2); uint64_t vf8(); uint64_t vf9(); void deleting_dtor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba5a0) == 1640, "");
#define FD_FIELDS_class_146647560 FD_FIELDS_class_146647b40 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146647560 { union { struct class_146647560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647560 
#ifdef __cplusplus
struct class_1465ba5a0 * vf1(); struct class_146647560 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647560) == 24, "");

struct class_1465ba5a0;
struct class_146647560;

extern const uint8_t g_1465ba5a0[];


#ifdef __cplusplus
}
#endif

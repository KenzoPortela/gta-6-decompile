#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e2d70 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2d70_vtbl { FD_SLOTS_class_1463e2d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2d70_vtbl) == 56, "");
#define FD_SLOTS_class_1463e8ad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e8ad0_vtbl { FD_SLOTS_class_1463e8ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8ad0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2d70 FD_FIELDS_class_1466c7160
struct class_1463e2d70 { union { struct class_1463e2d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2d70 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e2d70 * ctor(struct class_1463e8ad0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2d70) == 1640, "");
#define FD_FIELDS_class_1463e8ad0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1463e8ad0 { union { struct class_1463e8ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8ad0 
#ifdef __cplusplus
struct class_1463e2d70 * vf4(); struct class_1463e8ad0 * deleting_dtor(uint64_t a2); void sub_1432d4c30(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8ad0) == 48, "");
#define s_142010820_1 class_1463e8ad0

struct class_1463e2d70;
struct class_1463e8ad0;

extern const uint8_t g_1463e2d70[];


#ifdef __cplusplus
}
#endif

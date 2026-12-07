#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e2ed0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2ed0_vtbl { FD_SLOTS_class_1463e2ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ed0_vtbl) == 56, "");
#define FD_SLOTS_class_1463e8c30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e8c30_vtbl { FD_SLOTS_class_1463e8c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8c30_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2ed0 FD_FIELDS_class_1466c7160
struct class_1463e2ed0 { union { struct class_1463e2ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2ed0 
#ifdef __cplusplus
struct class_1463e2ed0 * ctor(struct class_1463e8c30 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ed0) == 1640, "");
#define FD_FIELDS_class_1463e8c30 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[4]; \
    uint32_t f0x34_32;
struct class_1463e8c30 { union { struct class_1463e8c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8c30 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e8c30 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8c30) == 56, "");
#define s_1420107e0_1 class_1463e8c30

struct class_1463e2ed0;
struct class_1463e8c30;

extern const uint8_t g_1463e2ed0[];


#ifdef __cplusplus
}
#endif

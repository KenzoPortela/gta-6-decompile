#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412a5c30.h"

#define FD_SLOTS_class_1463a3d40 FD_SLOTS_class_1463a3d10
struct class_1463a3d40_vtbl { FD_SLOTS_class_1463a3d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3d40_vtbl) == 48, "");
#define FD_FIELDS_class_1463a3d40 FD_FIELDS_class_1463a3d10 \
    uint8_t _pad_0x21[7]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1463a3d40 { union { struct class_1463a3d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3d40 
#ifdef __cplusplus
struct class_1463a3d40 * ctor(); struct class_1463a3d40 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2); void * vf3(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3d40) == 56, "");

struct class_1463a3d40;

extern const uint8_t g_1463a3d40[];

struct class_1463a3d40 *sub_1414dc6a0(void);

#ifdef __cplusplus
}
#endif

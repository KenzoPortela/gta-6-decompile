#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_146376100 FD_SLOTS_class_1466e5550
struct class_146376100_vtbl { FD_SLOTS_class_146376100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376100_vtbl) == 48, "");
#define FD_FIELDS_class_146376100 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_146376100 { union { struct class_146376100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376100 
#ifdef __cplusplus
struct class_14636f3a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376100) == 176, "");

struct class_146376100;

extern const uint8_t g_146376100[];

struct class_146376100 *sub_142d20640(void);

#ifdef __cplusplus
}
#endif

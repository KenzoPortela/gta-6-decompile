#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_146375fe0 FD_SLOTS_class_1466e5550
struct class_146375fe0_vtbl { FD_SLOTS_class_146375fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146375fe0_vtbl) == 48, "");
#define FD_FIELDS_class_146375fe0 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_146375fe0 { union { struct class_146375fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146375fe0 
#ifdef __cplusplus
struct class_14636c4a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146375fe0) == 176, "");

struct class_146375fe0;

extern const uint8_t g_146375fe0[];

struct class_146375fe0 *sub_142d292c0(void);

#ifdef __cplusplus
}
#endif

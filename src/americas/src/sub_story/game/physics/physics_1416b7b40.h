#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"

#define FD_SLOTS_class_146306360 FD_SLOTS_class_146305770
struct class_146306360_vtbl { FD_SLOTS_class_146306360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306360_vtbl) == 64, "");
#define FD_FIELDS_class_146306360 FD_FIELDS_class_146305770 \
    uint8_t _pad_0x14[4];
struct class_146306360 { union { struct class_146306360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306360) == 24, "");

struct class_146306360;

extern const uint8_t g_146306360[];

struct class_146306360 *sub_1416b7b40(void);

#ifdef __cplusplus
}
#endif

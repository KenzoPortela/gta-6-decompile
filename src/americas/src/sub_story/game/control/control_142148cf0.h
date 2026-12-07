#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146711020 FD_SLOTS_class_1463cd890
struct class_146711020_vtbl { FD_SLOTS_class_146711020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146711020_vtbl) == 392, "");
#define FD_FIELDS_class_146711020 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_146711020 { union { struct class_146711020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146711020 
#ifdef __cplusplus
void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146711020) == 160, "");

struct class_146711020;

extern const uint8_t g_146711020[];

struct class_146711020 *sub_142148cf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"

#define FD_SLOTS_class_1463357d0 FD_SLOTS_class_146335780
struct class_1463357d0_vtbl { FD_SLOTS_class_1463357d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463357d0_vtbl) == 16, "");
#define FD_FIELDS_class_1463357d0 FD_FIELDS_class_146335780 \
    uint8_t _pad_0x18[24];
struct class_1463357d0 { union { struct class_1463357d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463357d0 
#ifdef __cplusplus
struct class_1463357d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463357d0) == 48, "");

struct class_1463357d0;

extern const uint8_t g_1463357d0[];

struct class_1463357d0 *sub_142b788b0(void);
void sub_142b788e0(uint64_t a1, struct class_1463357d0 *a2);

#ifdef __cplusplus
}
#endif

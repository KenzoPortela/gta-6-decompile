#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448ce670_32 s_140001550_32
#define s_1448ce670_33 s_140003a10_33
#define s_1448ce670_34 s_140003fc0_33
#define s_1448ce6f0_32 s_140001550_32
#define s_1448ce6f0_33 s_140003a10_33
#define s_1448ce6f0_34 s_140003fc0_33

#define FD_SLOTS_class_146693930 FD_SLOTS_class_14668e980
struct class_146693930_vtbl { FD_SLOTS_class_146693930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693930_vtbl) == 40, "");
#define FD_FIELDS_class_146693930 FD_FIELDS_class_14668e980 \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_146693930 { union { struct class_146693930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693930) == 72, "");

struct class_146693930;

extern const uint8_t g_146693930[];

struct class_146693930 *sub_1448ce670(void);
void sub_1448ce6f0(uint64_t a1, struct class_146693930 *a2);

#ifdef __cplusplus
}
#endif

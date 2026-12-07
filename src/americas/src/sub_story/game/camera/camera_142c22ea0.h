#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

#define FD_SLOTS_class_146347e90 FD_SLOTS_class_146347e10
struct class_146347e90_vtbl { FD_SLOTS_class_146347e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347e90_vtbl) == 56, "");
#define FD_FIELDS_class_146347e90 FD_FIELDS_class_146347e10 \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4];
struct class_146347e90 { union { struct class_146347e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347e90 
#ifdef __cplusplus
struct class_146347e90 * ctor(); struct class_1463481c0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347e90) == 224, "");

struct class_146347e90;

extern const uint8_t g_146347e90[];

struct class_146347e90 *sub_142c22ea0(void);
void sub_142c22ed0(uint64_t a1, struct class_146347e90 *a2);

#ifdef __cplusplus
}
#endif

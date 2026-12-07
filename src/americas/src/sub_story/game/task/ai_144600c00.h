#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_144600b40.h"

#define FD_SLOTS_class_146650080 FD_SLOTS_class_146647448
struct class_146650080_vtbl { FD_SLOTS_class_146650080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650080_vtbl) == 16, "");
#define FD_FIELDS_class_146650080 FD_FIELDS_class_146647448 \
    uint8_t _pad_0x19[7];
struct class_146650080 { union { struct class_146650080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650080) == 32, "");

struct class_146650080;

extern const uint8_t g_146650080[];

struct class_146650080 *sub_144600c00(void);
void sub_144600c40(uint64_t a1, struct class_146650080 *a2);

#ifdef __cplusplus
}
#endif

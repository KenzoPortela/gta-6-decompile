#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"

#define FD_SLOTS_class_14632dad0 FD_SLOTS_class_146325600
struct class_14632dad0_vtbl { FD_SLOTS_class_14632dad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632dad0_vtbl) == 24, "");
#define FD_FIELDS_class_14632dad0 FD_FIELDS_class_146325600 \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14632dad0 { union { struct class_14632dad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632dad0 
#ifdef __cplusplus
int16_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632dad0) == 24, "");

struct class_14632dad0;

extern const uint8_t g_14632dad0[];

struct class_14632dad0 *sub_142ad78e0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14068eb20.h"

#define FD_SLOTS_class_146713818 FD_SLOTS_class_146691568
struct class_146713818_vtbl { FD_SLOTS_class_146713818 } __attribute__((packed));
_Static_assert(sizeof(struct class_146713818_vtbl) == 16, "");
#define FD_FIELDS_class_146713818 FD_FIELDS_class_146691568 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146713818 { union { struct class_146713818_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146713818 } __attribute__((packed));
_Static_assert(sizeof(struct class_146713818) == 32, "");

struct class_146713818;

struct class_146713818 *sub_1448c46f0(void);

#ifdef __cplusplus
}
#endif

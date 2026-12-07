#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1422e1a30.h"

#define FD_SLOTS_class_146546fa0 FD_SLOTS_class_1461ae730
struct class_146546fa0_vtbl { FD_SLOTS_class_146546fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546fa0_vtbl) == 48, "");
#define FD_FIELDS_class_146546fa0 FD_FIELDS_class_1461ae730 \
    uint8_t _pad_0x11[7];
struct class_146546fa0 { union { struct class_146546fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546fa0) == 24, "");

struct class_146546fa0;

extern const uint8_t g_146546fa0[];

struct class_146546fa0 *sub_1422e3cf0(void);

#ifdef __cplusplus
}
#endif

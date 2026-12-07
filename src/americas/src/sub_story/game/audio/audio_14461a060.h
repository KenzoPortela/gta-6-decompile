#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146648ab0 FD_SLOTS_class_146640048
struct class_146648ab0_vtbl { FD_SLOTS_class_146648ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648ab0_vtbl) == 16, "");
#define FD_FIELDS_class_146648ab0 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3];
struct class_146648ab0 { union { struct class_146648ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648ab0) == 48, "");

struct class_146648ab0;

extern const uint8_t g_146648ab0[];

struct class_146648ab0 *sub_14461a060(void);

#ifdef __cplusplus
}
#endif

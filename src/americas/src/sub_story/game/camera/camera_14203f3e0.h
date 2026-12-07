#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1408cf3b0.h"

#define FD_SLOTS_class_146488330 FD_SLOTS_class_146484810
struct class_146488330_vtbl { FD_SLOTS_class_146488330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488330_vtbl) == 64, "");
#define FD_FIELDS_class_146488330 FD_FIELDS_class_146484810 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146488330 { union { struct class_146488330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488330) == 24, "");

struct class_146488330;

extern const uint8_t g_146488330[];

struct class_146488330 *sub_14203f3e0(void);

#ifdef __cplusplus
}
#endif

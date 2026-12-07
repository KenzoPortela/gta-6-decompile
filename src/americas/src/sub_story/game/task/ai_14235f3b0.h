#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738b0.h"

#define FD_SLOTS_class_1461c0758 FD_SLOTS_class_1461bff60
struct class_1461c0758_vtbl { FD_SLOTS_class_1461c0758 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c0758_vtbl) == 16, "");
#define FD_FIELDS_class_1461c0758 FD_FIELDS_class_1461bff60 \
    uint8_t _pad_0x40[8];
struct class_1461c0758 { union { struct class_1461c0758_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c0758 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c0758) == 72, "");

struct class_1461c0758;

extern const uint8_t g_1461c0758[];

struct class_1461c0758 *sub_14235f3b0(void);

#ifdef __cplusplus
}
#endif

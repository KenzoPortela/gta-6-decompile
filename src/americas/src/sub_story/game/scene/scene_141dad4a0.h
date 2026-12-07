#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14651ef10 FD_SLOTS_class_146727710
struct class_14651ef10_vtbl { FD_SLOTS_class_14651ef10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef10_vtbl) == 24, "");
#define FD_FIELDS_class_14651ef10 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[1488];
struct class_14651ef10 { union { struct class_14651ef10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ef10 
#ifdef __cplusplus
struct class_14651ef10 * ctor(); struct class_14651ef10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef10) == 1736, "");

struct class_14651ef10;

extern const uint8_t g_14651ef10[];


#ifdef __cplusplus
}
#endif

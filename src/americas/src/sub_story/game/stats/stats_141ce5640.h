#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146345ed0 FD_SLOTS_class_146727710
struct class_146345ed0_vtbl { FD_SLOTS_class_146345ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146345ed0_vtbl) == 24, "");
#define FD_FIELDS_class_146345ed0 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[312];
struct class_146345ed0 { union { struct class_146345ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146345ed0 
#ifdef __cplusplus
struct class_146345ed0 * ctor(); struct class_146345ed0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146345ed0) == 560, "");

struct class_146345ed0;

extern const uint8_t g_146345ed0[];


#ifdef __cplusplus
}
#endif

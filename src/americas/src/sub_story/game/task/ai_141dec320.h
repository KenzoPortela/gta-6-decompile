#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146527930 FD_SLOTS_class_146727710
struct class_146527930_vtbl { FD_SLOTS_class_146527930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146527930_vtbl) == 24, "");
#define FD_FIELDS_class_146527930 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[2008];
struct class_146527930 { union { struct class_146527930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146527930 
#ifdef __cplusplus
struct class_146527930 * ctor(); struct class_146527930 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146527930) == 2256, "");

struct class_146527930;

extern const uint8_t g_146527930[];


#ifdef __cplusplus
}
#endif

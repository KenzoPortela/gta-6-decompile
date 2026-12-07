#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146517ef0 FD_SLOTS_class_146727710
struct class_146517ef0_vtbl { FD_SLOTS_class_146517ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146517ef0_vtbl) == 24, "");
#define FD_FIELDS_class_146517ef0 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[44]; \
    uint64_t f0x124_64; \
    uint8_t _pad_0x12c[308];
struct class_146517ef0 { union { struct class_146517ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146517ef0 
#ifdef __cplusplus
struct class_146517ef0 * ctor(); struct class_146517ef0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146517ef0) == 608, "");

struct class_146517ef0;

extern const uint8_t g_146517ef0[];


#ifdef __cplusplus
}
#endif

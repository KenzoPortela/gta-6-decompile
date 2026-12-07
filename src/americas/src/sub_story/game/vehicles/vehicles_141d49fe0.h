#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14666eb70 FD_SLOTS_class_146727710
struct class_14666eb70_vtbl { FD_SLOTS_class_14666eb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666eb70_vtbl) == 24, "");
#define FD_FIELDS_class_14666eb70 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[8]; \
    uint32_t f0x100_32; \
    uint8_t _pad_0x104[4];
struct class_14666eb70 { union { struct class_14666eb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666eb70 
#ifdef __cplusplus
struct class_14666eb70 * ctor(); struct class_14666eb70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666eb70) == 264, "");

struct class_14666eb70;

extern const uint8_t g_14666eb70[];


#ifdef __cplusplus
}
#endif

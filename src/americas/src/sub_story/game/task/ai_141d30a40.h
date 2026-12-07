#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14653b150 FD_SLOTS_class_146727710
struct class_14653b150_vtbl { FD_SLOTS_class_14653b150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653b150_vtbl) == 24, "");
#define FD_FIELDS_class_14653b150 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[24];
struct class_14653b150 { union { struct class_14653b150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653b150 
#ifdef __cplusplus
struct class_14653b150 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653b150) == 272, "");

struct class_14653b150;

extern const uint8_t g_14653b150[];


#ifdef __cplusplus
}
#endif

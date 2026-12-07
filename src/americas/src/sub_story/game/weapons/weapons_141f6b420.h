#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"

#define FD_SLOTS_class_1461b0cb0 FD_SLOTS_class_1461adc00
struct class_1461b0cb0_vtbl { FD_SLOTS_class_1461b0cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0cb0_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0cb0 FD_FIELDS_class_1461adc00 \
    uint8_t _pad_0x14[4];
struct class_1461b0cb0 { union { struct class_1461b0cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0cb0) == 24, "");

struct class_1461b0cb0;

extern const uint8_t g_1461b0cb0[];

struct class_1461b0cb0 *sub_141f6b420(void);

#ifdef __cplusplus
}
#endif

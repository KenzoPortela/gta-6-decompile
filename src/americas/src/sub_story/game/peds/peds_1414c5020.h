#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"

#define FD_SLOTS_class_1461b0e60 FD_SLOTS_class_1461adc00
struct class_1461b0e60_vtbl { FD_SLOTS_class_1461b0e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0e60_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0e60 FD_FIELDS_class_1461adc00 \
    uint8_t _pad_0x14[4];
struct class_1461b0e60 { union { struct class_1461b0e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0e60) == 24, "");

struct class_1461b0e60;

extern const uint8_t g_1461b0e60[];

struct class_1461b0e60 *sub_1414c5020(void);

#ifdef __cplusplus
}
#endif

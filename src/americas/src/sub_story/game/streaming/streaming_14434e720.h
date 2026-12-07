#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e590.h"

#define FD_SLOTS_class_1465e92c0 FD_SLOTS_class_1465e7c80
struct class_1465e92c0_vtbl { FD_SLOTS_class_1465e92c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e92c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e92c0 FD_FIELDS_class_1465e7c80 \
    uint8_t _pad_0x14[4];
struct class_1465e92c0 { union { struct class_1465e92c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e92c0 
#ifdef __cplusplus
struct class_1465e92c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e92c0) == 24, "");

struct class_1465e92c0;

extern const uint8_t g_1465e92c0[];

struct class_1465e92c0 *sub_14434e720(void);

#ifdef __cplusplus
}
#endif

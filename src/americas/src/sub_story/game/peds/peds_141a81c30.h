#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_1466a1888 FD_SLOTS_class_1466950a0
struct class_1466a1888_vtbl { FD_SLOTS_class_1466a1888 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1888_vtbl) == 16, "");
#define FD_FIELDS_class_1466a1888 FD_FIELDS_class_1466950a0 \
    uint8_t _pad_0x198[8];
struct class_1466a1888 { union { struct class_1466a1888_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1888 
#ifdef __cplusplus
struct class_1466a1888 * ctor(); struct class_1466a1888 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1888) == 416, "");

struct class_1466a1888;

extern const v256_t g_1461822c0;
extern const uint8_t g_1466a1888[];

struct class_1466a1888 *sub_141a81c30(void);

#ifdef __cplusplus
}
#endif

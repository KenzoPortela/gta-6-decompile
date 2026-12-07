#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"

#define FD_SLOTS_class_146488bd0 FD_SLOTS_class_146484b60
struct class_146488bd0_vtbl { FD_SLOTS_class_146488bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488bd0_vtbl) == 80, "");
#define FD_FIELDS_class_146488bd0 FD_FIELDS_class_146484b60 \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146488bd0 { union { struct class_146488bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488bd0 
#ifdef __cplusplus
struct class_146488bd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488bd0) == 56, "");

struct class_146488bd0;

extern const uint8_t g_146488bd0[];

void sub_14367a8c0(uint64_t a1, struct class_146488bd0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640560 FD_SLOTS_class_146640048
struct class_146640560_vtbl { FD_SLOTS_class_146640560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640560_vtbl) == 16, "");
#define FD_FIELDS_class_146640560 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[167]; \
    uint16_t f0xd4_16; \
    uint8_t f0xd6_8; \
    uint8_t _pad_0xd7[9];
struct class_146640560 { union { struct class_146640560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640560 
#ifdef __cplusplus
struct class_146640560 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640560) == 224, "");

struct class_146640560;

struct class_146640560 *sub_144619810(void);

#ifdef __cplusplus
}
#endif

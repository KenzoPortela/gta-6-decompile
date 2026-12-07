#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640580 FD_SLOTS_class_146640048
struct class_146640580_vtbl { FD_SLOTS_class_146640580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640580_vtbl) == 16, "");
#define FD_FIELDS_class_146640580 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[67]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[12];
struct class_146640580 { union { struct class_146640580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640580 
#ifdef __cplusplus
struct class_146640580 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640580) == 128, "");

struct class_146640580;

struct class_146640580 *sub_1446197b0(void);

#ifdef __cplusplus
}
#endif

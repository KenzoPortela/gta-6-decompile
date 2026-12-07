#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640540 FD_SLOTS_class_146640048
struct class_146640540_vtbl { FD_SLOTS_class_146640540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640540_vtbl) == 16, "");
#define FD_FIELDS_class_146640540 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64;  \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[2]; \
    uint64_t f0x3c_64; \
    uint32_t f0x44_32; \
    uint8_t _pad_0x48[32];
struct class_146640540 { union { struct class_146640540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640540 
#ifdef __cplusplus
struct class_146640540 * ctor(); struct class_146640540 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640540) == 104, "");

struct class_146640540;

struct class_146640540 *sub_144619b00(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640168 FD_SLOTS_class_146640048
struct class_146640168_vtbl { FD_SLOTS_class_146640168 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640168_vtbl) == 16, "");
#define FD_FIELDS_class_146640168 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[3]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[48]; \
    uint32_t f0x74_32;
struct class_146640168 { union { struct class_146640168_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640168 
#ifdef __cplusplus
struct class_146640168 * ctor(); struct class_146640168 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640168) == 120, "");

struct class_146640168;

struct class_146640168 *sub_14461a0d0(void);

#ifdef __cplusplus
}
#endif

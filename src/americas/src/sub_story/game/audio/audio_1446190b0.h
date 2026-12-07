#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640668 FD_SLOTS_class_146640048
struct class_146640668_vtbl { FD_SLOTS_class_146640668 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640668_vtbl) == 16, "");
#define FD_FIELDS_class_146640668 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[60]; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[16]; \
    uint64_t f0x8c_64; \
    uint8_t _pad_0x94[92];
struct class_146640668 { union { struct class_146640668_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640668 
#ifdef __cplusplus
struct class_146640668 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640668) == 240, "");

struct class_146640668;

struct class_146640668 *sub_1446190b0(void);

#ifdef __cplusplus
}
#endif

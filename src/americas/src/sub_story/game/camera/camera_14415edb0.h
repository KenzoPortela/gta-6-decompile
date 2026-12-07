#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_1465b2398 FD_SLOTS_class_146640048
struct class_1465b2398_vtbl { FD_SLOTS_class_1465b2398 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2398_vtbl) == 16, "");
#define FD_FIELDS_class_1465b2398 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[271]; \
    uint32_t f0x13c_32; \
    uint8_t _pad_0x140[32]; \
    uint32_t f0x160_32; \
    uint8_t _pad_0x164[104]; \
    uint32_t f0x1cc_32; \
    uint8_t _pad_0x1d0[64];
struct class_1465b2398 { union { struct class_1465b2398_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2398 
#ifdef __cplusplus
struct class_1465b2398 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2398) == 528, "");

struct class_1465b2398;

extern const uint8_t g_1465b2398[];

struct class_1465b2398 *sub_14415edb0(void);
void sub_14415ede0(uint64_t a1, struct class_1465b2398 *a2);

#ifdef __cplusplus
}
#endif

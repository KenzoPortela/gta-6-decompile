#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"

#define FD_SLOTS_class_14634a5d0 FD_SLOTS_class_14634a530
struct class_14634a5d0_vtbl { FD_SLOTS_class_14634a5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a5d0_vtbl) == 24, "");
#define FD_FIELDS_class_14634a5d0 FD_FIELDS_class_14634a530 \
    uint8_t _pad_0x15[3]; \
    uint64_t f0x18_64; \
    uint16_t f0x20_16; \
    uint8_t f0x22_8; \
    uint8_t _pad_0x23[1]; \
    uint32_t f0x24_32;
struct class_14634a5d0 { union { struct class_14634a5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a5d0 
#ifdef __cplusplus
struct class_14634a5d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a5d0) == 40, "");

struct class_14634a5d0;

struct class_14634a5d0 *sub_142c1e9c0(void);

#ifdef __cplusplus
}
#endif

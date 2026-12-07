#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"

#define FD_SLOTS_class_14634a570 FD_SLOTS_class_14634a530
struct class_14634a570_vtbl { FD_SLOTS_class_14634a570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a570_vtbl) == 24, "");
#define FD_FIELDS_class_14634a570 FD_FIELDS_class_14634a530 \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14634a570 { union { struct class_14634a570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a570 
#ifdef __cplusplus
struct class_14634a570 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a570) == 32, "");

struct class_14634a570;

struct class_14634a570 *sub_142c1eaf0(void);

#ifdef __cplusplus
}
#endif

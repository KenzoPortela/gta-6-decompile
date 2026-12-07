#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"

#define FD_SLOTS_class_14634a550 FD_SLOTS_class_14634a530
struct class_14634a550_vtbl { FD_SLOTS_class_14634a550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a550_vtbl) == 24, "");
#define FD_FIELDS_class_14634a550 FD_FIELDS_class_14634a530 \
    uint8_t _pad_0x15[3]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14634a550 { union { struct class_14634a550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a550 
#ifdef __cplusplus
struct class_14634a550 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a550) == 32, "");

struct class_14634a550;

struct class_14634a550 *sub_142c1eb20(void);

#ifdef __cplusplus
}
#endif

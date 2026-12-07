#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"

#define FD_SLOTS_class_14634a5b0 FD_SLOTS_class_14634a530
struct class_14634a5b0_vtbl { FD_SLOTS_class_14634a5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a5b0_vtbl) == 24, "");
#define FD_FIELDS_class_14634a5b0 FD_FIELDS_class_14634a530 \
    uint8_t _pad_0x15[27];
struct class_14634a5b0 { union { struct class_14634a5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a5b0 
#ifdef __cplusplus
struct class_14634a5b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a5b0) == 48, "");

struct class_14634a5b0;

extern const uint8_t g_14634a5b0[];

struct class_14634a5b0 *sub_142c1e9f0(void);
void sub_142c1ea20(uint64_t a1, struct class_14634a5b0 *a2);

#ifdef __cplusplus
}
#endif

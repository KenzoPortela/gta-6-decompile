#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee30.h"

#define FD_SLOTS_class_14634cef8 FD_SLOTS_class_14634a4f8
struct class_14634cef8_vtbl { FD_SLOTS_class_14634cef8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cef8_vtbl) == 16, "");
#define FD_FIELDS_class_14634cef8 FD_FIELDS_class_14634a4f8
struct class_14634cef8 { union { struct class_14634cef8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cef8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cef8) == 88, "");

struct class_14634cef8;

extern const uint8_t g_14634cef8[];

struct class_14634cef8 *sub_142c1eed0(void);

#ifdef __cplusplus
}
#endif

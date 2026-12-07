#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"

#define FD_SLOTS_class_1461b0d00 FD_SLOTS_class_1461b0d70
struct class_1461b0d00_vtbl { FD_SLOTS_class_1461b0d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d00_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0d00 FD_FIELDS_class_1461b0d70
struct class_1461b0d00 { union { struct class_1461b0d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0d00 
#ifdef __cplusplus
void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d00) == 264, "");

struct class_1461b0d00;

extern const uint8_t g_1461b0d00[];
extern const uint8_t g_1461b0d48[];
extern const uint8_t g_1461b0d58[];

struct class_1461b0d00 *sub_141f6afd0(void);

#ifdef __cplusplus
}
#endif

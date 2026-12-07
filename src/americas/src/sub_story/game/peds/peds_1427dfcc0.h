#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1427df920.h"

#define FD_SLOTS_class_1462f0090 FD_SLOTS_class_1462efed0
struct class_1462f0090_vtbl { FD_SLOTS_class_1462f0090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f0090_vtbl) == 216, "");
#define FD_FIELDS_class_1462f0090 FD_FIELDS_class_1462efed0 \
    uint8_t _pad_0x8[24];
struct class_1462f0090 { union { struct class_1462f0090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f0090 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462f0090 * ctor(); uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f0090) == 32, "");

struct class_1462f0090;

extern const uint8_t g_1462f0090[];

struct class_1462f0090 *sub_1427dfcc0(void);
void sub_1427dfcf0(uint64_t a1, struct class_1462f0090 *a2);

#ifdef __cplusplus
}
#endif

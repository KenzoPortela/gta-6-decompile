#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466ffbe0 FD_SLOTS_class_1463cd890
struct class_1466ffbe0_vtbl { FD_SLOTS_class_1466ffbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ffbe0_vtbl) == 392, "");
#define FD_FIELDS_class_1466ffbe0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_1466ffbe0 { union { struct class_1466ffbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ffbe0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf44(); struct class_1466ffbe0 * ctor(uint64_t a2); uint64_t vf40(uint64_t a2, uint32_t a3); uint64_t vf42(uint64_t a2, uint32_t a3); void vf16(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ffbe0) == 160, "");

struct class_1466ffbe0;

extern const uint8_t g_1466ffbe0[];

struct class_1466ffbe0 *sub_14161bef0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"

#define FD_SLOTS_class_1465a38e0 FD_SLOTS_class_1465a3800
struct class_1465a38e0_vtbl { FD_SLOTS_class_1465a38e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a38e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465a38e0 FD_FIELDS_class_1465a3800 \
    uint64_t f0x18_64;
struct class_1465a38e0 { union { struct class_1465a38e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a38e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a38e0) == 32, "");

struct class_1465a38e0;

extern const uint8_t g_1465a38e0[];

struct class_1465a38e0 *sub_144095680(void);
void sub_1440956d0(uint64_t a1, struct class_1465a38e0 *a2);

#ifdef __cplusplus
}
#endif

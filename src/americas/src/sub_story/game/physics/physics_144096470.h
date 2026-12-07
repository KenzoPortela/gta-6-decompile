#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"

#define FD_SLOTS_class_1465a3110 FD_SLOTS_class_1465a3800
struct class_1465a3110_vtbl { FD_SLOTS_class_1465a3110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3110_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3110 FD_FIELDS_class_1465a3800 \
    uint8_t _pad_0x18[24];
struct class_1465a3110 { union { struct class_1465a3110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3110 
#ifdef __cplusplus
struct class_1465a3110 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3110) == 48, "");

struct class_1465a3110;

extern const uint8_t g_1465a3110[];

struct class_1465a3110 *sub_144096470(void);
void sub_1440964a0(uint64_t a1, struct class_1465a3110 *a2);

#ifdef __cplusplus
}
#endif

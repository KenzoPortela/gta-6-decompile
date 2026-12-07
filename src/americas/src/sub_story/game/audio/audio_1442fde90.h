#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"

#define FD_SLOTS_class_1465c8d00 FD_SLOTS_class_1465cf230
struct class_1465c8d00_vtbl { FD_SLOTS_class_1465c8d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8d00_vtbl) == 128, "");
#define FD_FIELDS_class_1465c8d00 FD_FIELDS_class_1465cf230 \
    uint8_t f0x20_8;
struct class_1465c8d00 { union { struct class_1465c8d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8d00 
#ifdef __cplusplus
int32_t vf5(); struct class_1465c8d00 * ctor(struct class_1465d4c80 *a2, void *a3); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8d00) == 33, "");
#define s_1442fde90_32 class_146628a10

struct class_1465c8d00;
struct class_1465d4c80;

extern const uint8_t g_1465c8d00[];

int8_t class_1465d4c80__vf5(uint64_t a1, uint32_t a2);
void *class_1465d4c80__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

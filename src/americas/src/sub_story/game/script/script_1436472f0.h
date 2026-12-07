#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647d7f0 FD_SLOTS_class_14647b600
struct class_14647d7f0_vtbl { FD_SLOTS_class_14647d7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d7f0_vtbl) == 56, "");
#define FD_FIELDS_class_14647d7f0 FD_FIELDS_class_14647b600 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_14647d7f0 { union { struct class_14647d7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d7f0 
#ifdef __cplusplus
struct class_14647d7f0 * ctor(uint64_t a2); struct class_14647d7f0 * vf3(uint32_t a2); void vf4(uint64_t a2, uint64_t a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d7f0) == 48, "");
#define s_1436472f0_32 class_146628a10
#define s_1436473f0_32 class_146628a10

struct class_14647d7f0;

extern const uint8_t g_14647d7f0[];

struct class_14647d7f0 *class_146483a80__vf4(uint64_t a1, uint64_t a2);
int8_t class_14647d7f0__vf0(uint64_t a1, uint32_t a2);
void *class_14647d7f0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

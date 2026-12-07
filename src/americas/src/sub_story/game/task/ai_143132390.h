#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"

#define FD_SLOTS_class_1463ce020 FD_SLOTS_class_1463cdd50
struct class_1463ce020_vtbl { FD_SLOTS_class_1463ce020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce020_vtbl) == 152, "");
#define FD_FIELDS_class_1463ce020 FD_FIELDS_class_1463cdd50 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_1463ce020 { union { struct class_1463ce020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce020 
#ifdef __cplusplus
int8_t vf7(); uint64_t vf9(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce020) == 64, "");

struct class_1463ce020;

extern const uint8_t g_1463ce020[];

struct class_1463ce020 *sub_143132390(uint64_t a1);
struct class_1463ce020 *sub_1431323e0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

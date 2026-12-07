#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#define s_14032c150_1 s_140014c20_0

#define FD_SLOTS_class_1465e29a0 FD_SLOTS_class_1465e1ef0
struct class_1465e29a0_vtbl { FD_SLOTS_class_1465e29a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e29a0_vtbl) == 160, "");
#define FD_FIELDS_class_1465e29a0 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[20]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t _pad_0x34[1058]; \
    uint8_t f0x456_8; \
    uint8_t _pad_0x457[1];
struct class_1465e29a0 { union { struct class_1465e29a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e29a0 
#ifdef __cplusplus
int32_t vf11(struct s_1420c92f0_1 *a2); int8_t vf12(struct s_140552f30_1 *a2); struct class_1465e29a0 * ctor(struct s_140014c20_0 *a2); struct class_1465e29a0 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_1407b2970_1 *a2, uint32_t a3, void *a4); uint64_t vf15(struct s_14118e8d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); uint64_t vf16(struct s_1420c9370_1 *a2); void dtor(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e29a0) == 1112, "");

struct class_1465e29a0;
struct s_140014c20_0;

extern const uint8_t g_1465e29a0[];


#ifdef __cplusplus
}
#endif

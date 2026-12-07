#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"

#define FD_SLOTS_class_1466266f0 FD_SLOTS_class_1466261a0
struct class_1466266f0_vtbl { FD_SLOTS_class_1466266f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466266f0_vtbl) == 264, "");
#define FD_FIELDS_class_1466266f0 FD_FIELDS_class_1466261a0 \
    uint64_t f0x4b8_64;  \
    uint64_t f0x4c0_64;  \
    uint32_t f0x4c8_32; \
    uint8_t _pad_0x4cc[4];
struct class_1466266f0 { union { struct class_1466266f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466266f0 
#ifdef __cplusplus
int32_t vf17(uint64_t a2, uint128_t a3, uint64_t a4); int32_t vf30(); int32_t vf7(); int32_t vf8(); int8_t vf13(); int8_t vf2(struct s_1415816e0_1 *a2); int8_t vf21(struct s_1400668b0_32 *a2); int8_t vf23(struct s_145e54850_1 *a2); int8_t vf5(); struct class_1466266f0 * ctor(); struct class_1466266f0 * deleting_dtor(uint32_t a2); uint64_t vf19(void *a2); uint64_t vf27(); uint64_t vf29(); uint64_t vf3(); uint64_t vf4(); uint64_t vf6(); void * vf28(void *a2); void dtor(); void vf1(); void vf15(void *a2, void *a3); void vf22(); void vf25(uint128_t a2); void vf26(); void vf31(uint128_t a2); void vf32();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466266f0) == 1232, "");

struct class_1466266f0;

int32_t class_1466266f0__vf18(struct class_1466266f0 *self, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

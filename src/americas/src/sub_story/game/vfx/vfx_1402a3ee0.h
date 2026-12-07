#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#define s_1402a3ee0_1 s_140014c20_0

#define FD_SLOTS_class_14667ed10 FD_SLOTS_class_14667eb80
struct class_14667ed10_vtbl { FD_SLOTS_class_14667ed10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ed10_vtbl) == 376, "");
#define FD_FIELDS_class_14667ed10 FD_FIELDS_class_14667eb80
struct class_14667ed10 { union { struct class_14667ed10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ed10 
#ifdef __cplusplus
float vf34(uint32_t a2, void *a3, void *a4); int32_t vf33(uint32_t a2, void *a3, void *a4); int32_t vf40(); int32_t vf41(); int32_t vf42(); int32_t vf6(); struct class_14667ed10 * ctor(struct class_14667ed10 *a2); struct class_14667ed10 * ctor_2(); struct class_14667ed10 * ctor_3(void *a2); struct class_14667ed10 * deleting_dtor(uint32_t a2); struct class_14667ed10 * vf43(); uint128_t vf12(uint32_t a2); uint64_t vf10(uint32_t a2, uint128_t a3, struct s_140014c20_0 *a4); uint64_t vf11(uint32_t a2, uint64_t a3, struct s_140014c20_0 *a4); uint64_t vf15(struct s_140007210_32 *a2, struct s_140007210_32 *a3, struct s_140007210_32 *a4, uint32_t a5, uint64_t a6, uint8_t a7); uint64_t vf16(uint64_t a2, struct s_140004ce0_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9); uint64_t vf17(struct s_140014c20_0 *a2); uint64_t vf2(); uint64_t vf3(struct s_140014c20_0 *a2); uint64_t vf46(struct s_1400095e0_32 *a2, struct s_140004ce0_1 *a3, struct s_140014c20_0 *a4); uint64_t vf7(struct s_140001140_32 *a2, struct s_140007210_32 *a3); uint64_t vf8(struct s_140001140_32 *a2, uint64_t a3, uint8_t a4, uint64_t a5); void dtor(); void vf14(struct s_140001140_32 *a2, struct s_1400095e0_32 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7); void vf29(uint64_t a2, struct s_14001b020_1 *a3, struct s_140014c20_0 *a4); void vf30(uint64_t a2, void *a3, void *a4, uint64_t a5); void vf31(uint64_t a2, void *a3, void *a4, uint64_t a5); void vf32(uint32_t a2, struct s_140a9d040_1 *a3); void vf9(struct s_1400262f0_0 *a2, struct s_140004ce0_1 *a3, float a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ed10) == 408, "");

struct class_14667ed10;
struct s_140014c20_0;

uint64_t sub_1402a3f10(void *a1);

#ifdef __cplusplus
}
#endif

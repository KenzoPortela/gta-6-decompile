#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_141817cf0_2 s_14006be10_32

#define FD_SLOTS_class_1461aa390 FD_SLOTS_class_1461a9ca0
struct class_1461aa390_vtbl { FD_SLOTS_class_1461aa390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa390_vtbl) == 152, "");
#define FD_FIELDS_class_1461aa390 FD_FIELDS_class_1461a9ca0
struct class_1461aa390 { union { struct class_1461aa390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aa390 
#ifdef __cplusplus
struct class_1461aa390 * ctor(); struct class_1461aa390 * deleting_dtor(uint32_t a2); uint64_t vf7(uint128_t a2); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa390) == 136, "");
struct s_141817bb0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817bb0_1) == 24, "");
#define s_141817c90_0 class_1461aa390
#define s_141817cf0_0 class_1461aa390

struct class_1461aa390;
struct class_1463178b0;
struct s_14006be10_32;

void sub_141817c60(void *a1);
void sub_141817c70(void *a1);
void sub_141817c80(void *a1);
void sub_141817c90(struct class_1461aa390 *a1, uint32_t a2);
void sub_141817cf0(struct class_1461aa390 *a1, uint32_t a2, struct s_141817cf0_2 *a3);

#ifdef __cplusplus
}
#endif

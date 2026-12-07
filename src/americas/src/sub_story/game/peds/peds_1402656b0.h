#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#define s_1402656b0_1 s_1400016d0_33
#define s_1402662c0_1 s_1400016d0_33
#define s_1402656b0_34 s_14002cd70_0
#define s_1402656b0_36 s_14002cd70_0
#define s_1402656b0_0 s_1400f6140_0
#define s_140266270_1 s_14011d5f0_32

#define FD_SLOTS_class_1463d6c10 FD_SLOTS_class_1463d6590
struct class_1463d6c10_vtbl { FD_SLOTS_class_1463d6c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6c10_vtbl) == 176, "");
#define FD_FIELDS_class_1463d6c10 FD_FIELDS_class_1463d6590
struct class_1463d6c10 { union { struct class_1463d6c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6c10 
#ifdef __cplusplus
int32_t vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4); int32_t vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4); struct class_1463d6c10 * ctor(uint64_t a2, uint64_t a3); uint128_t vf8(struct s_140266280_1 *a2); void * vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6c10) == 84, "");
struct s_1402656b0_32 {
    uint8_t _pad_0x0[5872];
    uint32_t f0x16f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402656b0_32) == 5876, "");
struct s_140266280_1 {
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[4];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140266280_1) == 744, "");
#define s_1402656b0_33 class_14653e240
#define s_1402656b0_35 class_14653e240

struct class_1463d6c10;
struct s_1400f6140_0;
struct s_1400016d0_33;
struct s_14011d5f0_32;
struct s_140266280_1;
struct s_1400016d0_33;

void sub_1402656b0(struct s_1402656b0_0 *a1, struct s_1402656b0_1 *a2);
void class_1463d6cc0__vf8(uint64_t a1, struct s_140266270_1 *a2);
void sub_1402662c0(void *a1, struct s_1402662c0_1 *a2);

#ifdef __cplusplus
}
#endif

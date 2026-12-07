#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1441603a0_1 s_14415fa10_1
#define s_144160450_32 s_14005bce0_43
#define s_14415fa10_1 s_140007de0_32
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_1465adc00 FD_SLOTS_class_146187b70
struct class_1465adc00_vtbl { FD_SLOTS_class_1465adc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc00_vtbl) == 16, "");
#define FD_FIELDS_class_1465adc00 FD_FIELDS_class_146187b70
struct class_1465adc00 { union { struct class_1465adc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465adc00 
#ifdef __cplusplus
struct class_1465adc00 * ctor(struct s_140007de0_32 *a2, struct s_1400016d0_33 *a3); struct class_1465adc00 * deleting_dtor(uint32_t a2); void vf1(struct s_140fce7b0_0 *a2, uint128_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc00) == 4232, "");
#define s_144160450_0 class_1465adc00

struct class_1465adc00;
struct s_140007de0_32;
struct s_1400016d0_33;

extern const uint8_t g_1465adc00[];

void sub_144160450(struct class_1465adc00 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

#define FD_SLOTS_class_1466dcaa0 FD_SLOTS_class_1466dd400
struct class_1466dcaa0_vtbl { FD_SLOTS_class_1466dcaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dcaa0_vtbl) == 1168, "");
#define FD_FIELDS_class_1466dcaa0 FD_FIELDS_class_1466dd400
struct class_1466dcaa0 {
    union {
        struct __attribute__((packed)) { union { struct class_1466dcaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dcaa0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[1848]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
float vf145(); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf35(); int8_t vf142(); int8_t vf143(); int8_t vf144(); int8_t vf144(uint64_t x1); int8_t vf32(uint64_t a2, struct s_140003340_34 *a3); struct class_1466dcaa0 * deleting_dtor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11); struct class_1466dcaa0 * deleting_dtor_2(uint32_t a2); struct class_1466dcaa0 * vf4(); uint128_t vf137(); uint128_t vf138(); uint64_t vf31(); void vf132(uint8_t a2, uint8_t a3, uint64_t a4); void vf133(struct s_141828460_1 *a2, float a3); void vf136(); void vf33(uint64_t a2, struct s_144b5f4e0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dcaa0) == 4528, "");
#define s_140d76300_0 class_1466dcaa0

#define s_140d76300_0 class_1466dcaa0
struct class_1466dcaa0;

void sub_140d76300(struct s_140d76300_0 *a1, float a2);

#ifdef __cplusplus
}
#endif

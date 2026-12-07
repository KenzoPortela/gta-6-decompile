#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670b010 FD_SLOTS_class_1463cd890
struct class_14670b010_vtbl { FD_SLOTS_class_14670b010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670b010_vtbl) == 392, "");
#define FD_FIELDS_class_14670b010 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[64]; \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[4];
struct class_14670b010 { union { struct class_14670b010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670b010 
#ifdef __cplusplus
int32_t vf14(); int32_t vf44(); struct class_14670b010 * ctor(uint64_t a2); struct class_14670b010 * deleting_dtor(uint32_t a2); uint64_t sub_144c25d10(uint64_t a2); void sub_144c25b50(); void sub_144c25ce0(); void sub_144c263a0(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670b010) == 232, "");

struct class_14670b010;

extern const uint8_t g_14670b010[];

uint64_t sub_144c25a20(uint64_t a1);
struct class_14670b010 *sub_144c25a50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

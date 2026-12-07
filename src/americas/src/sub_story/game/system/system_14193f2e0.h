#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_14193f370_32 s_1404eb0f0_0

#define FD_SLOTS_class_14670a840 FD_SLOTS_class_1463cd890
struct class_14670a840_vtbl { FD_SLOTS_class_14670a840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670a840_vtbl) == 392, "");
#define FD_FIELDS_class_14670a840 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[7];
struct class_14670a840 { union { struct class_14670a840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670a840 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); int32_t vf16(); struct class_14670a840 * deleting_dtor(uint32_t a2); uint64_t vf44(); void dtor(); void vf40(struct s_141a0e180_1 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670a840) == 168, "");
struct s_14193f370_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f370_33) == 96, "");

struct class_14670a840;
struct class_146718720;

int32_t sub_14193f330(void *a1);
int8_t sub_14193f370(uint32_t a1);

#ifdef __cplusplus
}
#endif

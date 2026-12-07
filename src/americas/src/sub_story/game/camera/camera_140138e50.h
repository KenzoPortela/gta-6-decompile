#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"

#define FD_SLOTS_class_14668baa0 FD_SLOTS_class_14668b560 \
    fn_t vf23;
struct class_14668baa0_vtbl { FD_SLOTS_class_14668baa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668baa0_vtbl) == 192, "");
#define FD_SLOTS_class_146677800 FD_SLOTS_class_14668baa0
struct class_146677800_vtbl { FD_SLOTS_class_146677800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677800_vtbl) == 192, "");
#define FD_FIELDS_class_14668baa0 FD_FIELDS_class_14668b560 \
    uint8_t _pad_0xf8[8]; \
    uint64_t f0x100_64;  \
    uint8_t f0x108_8; \
    uint8_t _pad_0x109[3]; \
    uint32_t f0x10c_32;
struct class_14668baa0 { union { struct class_14668baa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668baa0 
#ifdef __cplusplus
float vf19(int32_t a2); int8_t vf2(struct s_140004550_0 *a2); int8_t vf22(int32_t a2); struct class_14668baa0 * ctor_2(uint64_t a2, uint8_t a3); uint64_t vf20(int32_t a2); uint64_t vf21(void *a2); uint64_t vf23(int32_t a2, float a3); uint64_t vf5(struct s_14005c400_0 *a2); void ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668baa0) == 272, "");
#define FD_FIELDS_class_146677800 FD_FIELDS_class_14668baa0
struct class_146677800 { union { struct class_146677800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677800 
#ifdef __cplusplus
int8_t vf19(int32_t a2); struct class_146677800 * ctor_2(void *a2); struct class_146677800 * vf0(uint32_t a2); uint64_t vf23(int32_t a2, uint128_t a3); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677800) == 272, "");

struct class_146677800;

uint64_t sub_140138e50(void *a1, struct class_146677800 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

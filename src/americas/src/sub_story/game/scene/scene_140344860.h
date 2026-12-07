#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"

#define FD_SLOTS_class_1466759b0 FD_SLOTS_class_146675860
struct class_1466759b0_vtbl { FD_SLOTS_class_1466759b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466759b0_vtbl) == 40, "");
#define FD_FIELDS_class_1466759b0 FD_FIELDS_class_146675860 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1466759b0 { union { struct class_1466759b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466759b0 
#ifdef __cplusplus
struct class_1466759b0 * ctor(uint32_t a2); struct class_1466759b0 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466759b0) == 56, "");
struct s_1403448c0_0 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403448c0_0) == 1792, "");
struct s_1403448c0_16 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403448c0_16) == 48, "");

struct class_1466759b0;
struct s_1403448c0_0;

void sub_140344890(struct class_1466759b0 *a1);
uint64_t sub_1403448c0(struct s_1403448c0_0 *a1, struct class_1466759b0 *a2);

#ifdef __cplusplus
}
#endif

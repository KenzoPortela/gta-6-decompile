#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"

#define FD_SLOTS_class_1461ac310 FD_SLOTS_class_146597d30
struct class_1461ac310_vtbl { FD_SLOTS_class_1461ac310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac310_vtbl) == 72, "");
#define FD_SLOTS_class_1461ac360 FD_SLOTS_class_146625370 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461ac360_vtbl { FD_SLOTS_class_1461ac360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac360_vtbl) == 32, "");
#define FD_FIELDS_class_1461ac310 FD_FIELDS_class_146597d30
struct class_1461ac310 { union { struct class_1461ac310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac310 
#ifdef __cplusplus
struct class_1461ac310 * ctor(); struct class_1461ac310 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac310) == 533584, "");
#define FD_FIELDS_class_1461ac360 FD_FIELDS_class_146625370 \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;
struct class_1461ac360 { union { struct class_1461ac360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac360 
#ifdef __cplusplus
struct class_1461ac360 * ctor(struct s_14124a3d0_1 *a2); struct class_1461ac360 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac360) == 72, "");
struct s_140447880_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447880_32) == 56, "");
#define s_140447880_0 class_1461ac310
#define s_140447880_1 class_1461ac360

struct class_1461ac310;
#define s_140447880_1 class_1461ac360
struct class_1461ac360;

void sub_140447870(struct class_1461ac310 *a1, struct s_140447880_1 *a2);
void sub_140447880(struct class_1461ac310 *a1, struct s_140447880_1 *a2);

#ifdef __cplusplus
}
#endif

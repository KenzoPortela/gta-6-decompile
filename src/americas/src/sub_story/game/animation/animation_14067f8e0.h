#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14067f8e0_32 s_1400016d0_33
#define s_14067fbe0_0 s_1400016d0_33
#define s_14067f8e0_33 s_1400682f0_33
#define s_14067fbe0_32 s_14000a6e0_32

#define FD_SLOTS_class_14634d550 FD_SLOTS_class_1463fa7c0
struct class_14634d550_vtbl { FD_SLOTS_class_14634d550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d550_vtbl) == 1056, "");
#define FD_FIELDS_class_14634d550 FD_FIELDS_class_1463fa7c0
struct class_14634d550 { union { struct class_14634d550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d550 
#ifdef __cplusplus
int16_t vf126(); int32_t vf27(uint64_t a2, uint64_t a3); int32_t vf28(); int32_t vf38(); int8_t vf78(); struct class_14634d550 * ctor(struct s_1400016d0_33 *a2, uint32_t a3); struct class_14634d550 * deleting_dtor(uint32_t a2); struct class_14634d550 * vf4(); uint64_t vf54(void *a2); uint64_t vf59(uint64_t a2, struct s_14118cdc0_2 *a3); uint64_t vf87(); void vf31(); void vf94();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d550) == 2936, "");
struct s_14067f8e0_34 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[3756];
    uint32_t f0xf18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067f8e0_34) == 3868, "");
struct s_14067fbe0_33 {
    uint8_t _pad_0x0[4828];
    uint8_t f0x12dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067fbe0_33) == 4829, "");
#define s_14067f8e0_0 class_14634d550

struct class_14634d550;
struct s_1400016d0_33;

void sub_14067f8e0(struct class_14634d550 *a1);
int32_t sub_14067fbe0(struct s_14067fbe0_0 *a1);

#ifdef __cplusplus
}
#endif

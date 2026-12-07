#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1400535c0_36 s_140001140_32
#define s_1400535c0_37 s_140003340_34

#define FD_SLOTS_class_14647ebb0 FD_SLOTS_class_146187b70
struct class_14647ebb0_vtbl { FD_SLOTS_class_14647ebb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ebb0_vtbl) == 16, "");
#define FD_FIELDS_class_14647ebb0 FD_FIELDS_class_146187b70
struct class_14647ebb0 { union { struct class_14647ebb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ebb0 
#ifdef __cplusplus
struct class_14647ebb0 * ctor(void *a2, uint64_t a3); struct class_14647ebb0 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ebb0) == 4232, "");
struct s_1400535c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400535c0_32) == 40, "");
struct s_1400535c0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400535c0_33) == 48, "");
struct s_1400535c0_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400535c0_34) == 8, "");
struct s_1400535c0_35 {
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400535c0_35) == 452, "");

struct class_14647ebb0;


#ifdef __cplusplus
}
#endif

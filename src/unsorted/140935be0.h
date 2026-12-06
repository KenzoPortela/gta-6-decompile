#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140935bf0_32 s_140001440_32
#define s_140935bf0_33 s_140001bf0_32
#define s_140935bf0_35 s_140001bf0_34

#define FD_SLOTS_class_14619c870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c870_vtbl { FD_SLOTS_class_14619c870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c870_vtbl) == 72, "");
#define FD_FIELDS_class_14619c870 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14619c870 { union { struct class_14619c870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c870 
#ifdef __cplusplus
int8_t sub_140935bf0(uint64_t a2, uint64_t a3); int8_t vf7(uint8_t a2, uint32_t a3); struct class_14619c870 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c870) == 16, "");
struct s_140935bf0_34 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935bf0_34) == 4304, "");
#define s_140935bf0_0 class_14619c870

struct class_14619c870;


#ifdef __cplusplus
}
#endif

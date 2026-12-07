#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_141917f50_32 s_140001550_32
#define s_141917f50_33 s_140003a10_33
#define s_141917f50_34 s_140003fc0_33
#define s_141917f50_35 s_140003a10_33
#define s_141917f50_36 s_140003a10_33
#define s_141917f50_37 s_140003a10_33
#define s_141917f50_38 s_140003a10_33
#define s_141917f50_39 s_140003a10_33

#define FD_SLOTS_class_14668cc10 FD_SLOTS_class_14671b360
struct class_14668cc10_vtbl { FD_SLOTS_class_14668cc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668cc10_vtbl) == 40, "");
#define FD_SLOTS_class_14671ca30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671ca30_vtbl { FD_SLOTS_class_14671ca30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ca30_vtbl) == 40, "");
#define FD_FIELDS_class_14668cc10 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[37]; \
    uint64_t f0x60_64;
struct class_14668cc10 { union { struct class_14668cc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668cc10 
#ifdef __cplusplus
struct class_14668cc10 * ctor(); struct class_14668cc10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668cc10) == 104, "");
#define FD_FIELDS_class_14671ca30 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;
struct class_14671ca30 { union { struct class_14671ca30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ca30 
#ifdef __cplusplus
struct class_14671ca30 * ctor(); struct class_14671ca30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ca30) == 40, "");

struct class_146690ec0;


#ifdef __cplusplus
}
#endif

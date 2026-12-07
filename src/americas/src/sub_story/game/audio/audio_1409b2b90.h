#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#define s_1409b2b90_1 s_140014c20_0
#define s_1409b2b90_32 s_140001550_32
#define s_1409b2b90_33 s_140003a10_33
#define s_1409b2b90_35 s_140003a10_33
#define s_1409b2b90_36 s_140003a10_33
#define s_1409b2b90_37 s_140057c80_38
#define s_1409b2b90_38 s_140003a10_33
#define s_1409b2b90_39 s_1401d94c0_38
#define s_1409b2b90_40 s_140003a10_33
#define s_1409b2b90_41 s_140003a10_33
#define s_1409b2b90_42 s_140003a10_33
#define s_1409b2b90_43 s_140003a10_33
#define s_1409b2b90_44 s_140003a10_33
#define s_1409b2b90_45 s_140003a10_33

#define FD_SLOTS_class_1463ddfb0 FD_SLOTS_class_1463dd810
struct class_1463ddfb0_vtbl { FD_SLOTS_class_1463ddfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddfb0_vtbl) == 184, "");
#define FD_FIELDS_class_1463ddfb0 FD_FIELDS_class_1463dd810 \
    uint8_t _pad_0x7b0[37216]; \
    uint32_t f0x9910_32; \
    uint8_t _pad_0x9914[12]; \
    uint8_t f0x9920_8; \
    uint8_t _pad_0x9921[31]; \
    uint8_t f0x9940_8; \
    uint8_t _pad_0x9941[15]; \
    uint32_t f0x9950_32; \
    uint32_t f0x9954_32; \
    uint8_t _pad_0x9958[8];
struct class_1463ddfb0 { union { struct class_1463ddfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ddfb0 
#ifdef __cplusplus
int32_t vf11(); int32_t vf5(); int32_t vf6(); struct class_1463ddfb0 * ctor(uint64_t a2); struct class_1463ddfb0 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); void * vf22(struct s_140096f50_193 *a2); void vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddfb0) == 39264, "");
struct s_1409b2b90_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[440];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2b90_34) == 4784, "");

struct class_1463ddfb0;

void sub_1409b2b90(uint32_t a1, struct class_1463ddfb0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_140f400a0_32 s_1404f6d60_32
#define s_140f400a0_33 s_1404f6d60_33
#define s_140f400a0_0 s_140001440_32
#define s_140f400a0_36 s_14002eb40_36
#define s_140f400a0_40 s_140052c00_37
#define s_140f400a0_41 s_140001440_32
#define s_140f400a0_45 s_140052c00_37
#define s_140f400a0_46 s_1401ca7b0_37
#define s_140f400a0_47 s_140563c00_34
#define s_140f400a0_48 s_140007210_32

#define FD_SLOTS_class_1465cee40 FD_SLOTS_class_14647ba30
struct class_1465cee40_vtbl { FD_SLOTS_class_1465cee40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cee40_vtbl) == 88, "");
#define FD_FIELDS_class_1465cee40 FD_FIELDS_class_14647ba30
struct class_1465cee40 { union { struct class_1465cee40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cee40 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cee40 * ctor(void *a2, struct class_1465d85d0 *a3); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cee40) == 24, "");
struct s_140f400a0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[272];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_34) == 432, "");
struct s_140f400a0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_35) == 40, "");
struct s_140f400a0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_37) == 48, "");
struct s_140f400a0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_38) == 24, "");
struct s_140f400a0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_39) == 48, "");
struct s_140f400a0_42 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_42) == 432, "");
struct s_140f400a0_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_43) == 48, "");
struct s_140f400a0_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f400a0_44) == 24, "");

struct class_1465cee40;
struct s_140001440_32;

void sub_140f400a0(struct s_140f400a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

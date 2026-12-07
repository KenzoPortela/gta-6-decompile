#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#define s_14133dca0_36 s_1403946c0_0
#define s_14133dca0_2 s_140741e30_0
#define s_14133dca0_1 s_140210fd0_1
#define s_14133dca0_32 s_140001440_32
#define s_14133dca0_34 s_1401eaa10_33
#define s_14133dca0_38 s_140771180_32
#define s_14133dca0_40 s_14006aff0_33
#define s_144990700_0 s_140741e30_0
#define s_144990700_1 s_140001550_33

#define FD_SLOTS_class_146542ad0 FD_SLOTS_class_14647cdb0
struct class_146542ad0_vtbl { FD_SLOTS_class_146542ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542ad0_vtbl) == 72, "");
#define FD_FIELDS_class_146542ad0 FD_FIELDS_class_14647cdb0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146542ad0 { union { struct class_146542ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542ad0 
#ifdef __cplusplus
struct class_146542ad0 * ctor(); uint64_t vf3(struct s_140210fd0_1 *a2, struct s_140741e30_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542ad0) == 48, "");
struct s_14133dca0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133dca0_33) == 7864, "");
struct s_14133dca0_35 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[16];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133dca0_35) == 712, "");
struct s_14133dca0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133dca0_37) == 24, "");
struct s_14133dca0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133dca0_39) == 32, "");

struct class_146542ad0;
struct s_140210fd0_1;
struct s_140741e30_0;
struct s_140741e30_0;
struct s_140001550_33;

void sub_14133e030(struct s_144990700_0 *a1, struct s_144990700_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

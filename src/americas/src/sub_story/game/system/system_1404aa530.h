#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_1404aa530_46 s_140031a00_35
#define s_1404aa530_47 s_140031a00_35
#define s_1404aa530_44 s_14003e7a0_35
#define s_1404aa530_45 s_14003e7a0_35
#define s_1404aa530_32 s_140001550_32
#define s_1404aa530_33 s_1404a9b80_34
#define s_1404aa530_36 s_140003a10_33
#define s_1404aa530_37 s_1404a9b80_37
#define s_1404aa530_38 s_1404a9b80_37
#define s_1404aa530_39 s_140003a10_33
#define s_1404aa530_40 s_140003a10_33
#define s_1404aa530_41 s_140003a10_33
#define s_1404aa530_49 s_140003a10_33

#define FD_SLOTS_class_1466d17a0 FD_SLOTS_class_1466d1700
struct class_1466d17a0_vtbl { FD_SLOTS_class_1466d17a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d17a0_vtbl) == 160, "");
#define FD_FIELDS_class_1466d17a0 FD_FIELDS_class_1466d1700 \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1466d17a0 { union { struct class_1466d17a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d17a0 
#ifdef __cplusplus
int32_t vf8(); struct class_1466d17a0 * ctor(); struct class_1466d17a0 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d17a0) == 32, "");
struct s_1404aa530_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4747];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa530_34) == 4800, "");
struct s_1404aa530_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4747];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa530_35) == 4800, "");
struct s_1404aa530_48 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa530_48) == 170, "");
#define s_1404aa530_42 class_1466236a0
#define s_1404aa530_43 class_1466236a0
#define s_1404aa530_2 class_1466d0cb0

struct class_1466d17a0;
#define s_1404aa530_2 class_1466d0cb0
struct class_1466d0cb0;

extern uint8_t g_14a942da0[];
extern uint8_t g_14a942dc0[];

void class_1466d17a0__vf15(struct class_1466d17a0 *self, uint64_t a2, struct s_1404aa530_2 *a3);

#ifdef __cplusplus
}
#endif

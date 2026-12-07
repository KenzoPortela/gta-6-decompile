#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#define s_142f04b90_33 s_140314900_1
#define s_142f05fd0_32 s_140314900_1
#define s_142f04b90_34 s_140314900_33
#define s_142f04b90_35 s_140314900_34
#define s_142f04b90_2 s_140844120_0
#define s_142f04300_32 s_142f03950_32
#define s_142f04720_32 s_140133910_0
#define s_142f048c0_2 s_14020ed70_0
#define s_142f049d0_2 s_1401416f0_33
#define s_142f049d0_32 s_140001550_32
#define s_142f049d0_34 s_1400262f0_0
#define s_142f049d0_35 s_140001550_33
#define s_142f049d0_36 s_140003a10_33
#define s_142f04b90_32 s_141fe8910_33
#define s_142f04b90_37 s_140001440_32
#define s_142f04b90_38 s_1400095e0_32
#define s_142f04b90_39 s_1402d6d20_33
#define s_142f04b90_40 s_1400095e0_32
#define s_142f04b90_41 s_140050480_35
#define s_142f04b90_42 s_140003730_35
#define s_142f04b90_43 s_140001440_34
#define s_142f04b90_44 s_1400019e0_34
#define s_142f04b90_45 s_14013b010_35
#define s_142f04b90_46 s_14059edb0_32
#define s_142f050f0_32 s_140007340_32
#define s_142f051b0_32 s_1400b1e90_32
#define s_142f05290_32 s_141895990_0
#define s_142f057b0_3 s_140040120_33
#define s_142f05be0_32 s_140bb2c30_34
#define s_142f05be0_33 s_141d28470_34
#define s_142f05be0_34 s_1400682f0_33
#define s_142f05dd0_2 s_1401416f0_33
#define s_142f05dd0_32 s_140001550_33
#define s_142f05fd0_2 s_142f01020_2
#define s_142f05fd0_33 s_140001550_33

#define FD_SLOTS_class_1463a1f00 FD_SLOTS_class_1463a1e70
struct class_1463a1f00_vtbl { FD_SLOTS_class_1463a1f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1f00_vtbl) == 48, "");
#define FD_SLOTS_class_1463ace20 FD_SLOTS_class_1463a1e70
struct class_1463ace20_vtbl { FD_SLOTS_class_1463ace20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ace20_vtbl) == 48, "");
#define FD_SLOTS_class_1463ace50 FD_SLOTS_class_1463a1e70
struct class_1463ace50_vtbl { FD_SLOTS_class_1463ace50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ace50_vtbl) == 48, "");
#define FD_SLOTS_class_1463ace80 FD_SLOTS_class_1463a1e70
struct class_1463ace80_vtbl { FD_SLOTS_class_1463ace80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ace80_vtbl) == 48, "");
#define FD_SLOTS_class_1463aceb0 FD_SLOTS_class_1463a1e70
struct class_1463aceb0_vtbl { FD_SLOTS_class_1463aceb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aceb0_vtbl) == 48, "");
#define FD_SLOTS_class_1463acf10 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463acf10_vtbl { FD_SLOTS_class_1463acf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acf10_vtbl) == 16, "");
#define FD_FIELDS_class_1463a1f00 FD_FIELDS_class_1463a1e70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463a1f00 { union { struct class_1463a1f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1f00 
#ifdef __cplusplus
struct class_1463a1f00 * ctor(); struct class_1463a1f00 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_142f01020_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1f00) == 48, "");
#define FD_FIELDS_class_1463ace20 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463ace20 { union { struct class_1463ace20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ace20 
#ifdef __cplusplus
void * vf3(void *a2, struct s_1401416f0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ace20) == 24, "");
#define FD_FIELDS_class_1463ace50 FD_FIELDS_class_1463a1e70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463ace50 { union { struct class_1463ace50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ace50 
#ifdef __cplusplus
void * vf3(void *a2, struct s_140844120_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ace50) == 24, "");
#define FD_FIELDS_class_1463ace80 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463ace80 { union { struct class_1463ace80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ace80 
#ifdef __cplusplus
struct class_1463ace80 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_1401416f0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ace80) == 48, "");
#define FD_FIELDS_class_1463aceb0 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463aceb0 { union { struct class_1463aceb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aceb0 
#ifdef __cplusplus
void * vf3(void *a2, struct s_14020ed70_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aceb0) == 24, "");
#define FD_FIELDS_class_1463acf10 \
    uint64_t f0x8_64;
struct class_1463acf10 { union { struct class_1463acf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acf10) == 16, "");
struct s_142f04300_2 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f04300_2) == 304, "");
struct s_142f04720_2 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f04720_2) == 304, "");
struct s_142f049d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f049d0_33) == 40, "");
struct s_142f04b90_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f04b90_36) == 20, "");
struct s_142f05370_32 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f05370_32) == 264, "");
struct s_142f057b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f057b0_0) == 25, "");
struct s_142f057b0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[5];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f057b0_32) == 34, "");
struct s_142f064c0_2 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f064c0_2) == 304, "");

struct class_1463a1ed0;
struct class_1463a1f00;
struct class_1463acdf0;
struct class_1463ace20;
struct class_1463ace50;
struct class_1463ace80;
struct class_1463aceb0;
struct class_1463acee0;
struct class_1463acf10;
struct class_1463acf20;
struct class_14659e650;
struct s_142f04300_2;
struct s_142f04720_2;
struct s_14020ed70_0;
struct s_1401416f0_33;
struct s_140844120_0;
struct s_142f057b0_0;
struct s_140040120_33;
struct s_1401416f0_33;
struct s_142f01020_2;
struct s_142f064c0_2;

extern const uint8_t g_1463a1f00[];
extern const uint8_t g_1463ace20[];
extern const uint8_t g_1463ace50[];
extern const uint8_t g_1463ace80[];
extern const uint8_t g_1463aceb0[];
extern const uint8_t g_1463acf10[];
extern uint64_t g_146a69180;
extern uint64_t g_146a69460;
extern uint64_t g_146a695f8;
extern uint64_t g_146a69738;
extern uint64_t g_149e250b8;

int8_t sub_142f04420(uint32_t a1, uint32_t a2);
uint64_t sub_142f04540(uint32_t a1);
struct class_1463acf10 *sub_142f04640(void);
struct class_14659e650 *class_1463acf10__vf1(void);
void sub_142f04680(uint64_t a1, struct class_1463acee0 *a2);
struct class_1463aceb0 *sub_142f04850(void);
void sub_142f04890(uint64_t a1, struct class_1463aceb0 *a2);
struct class_14659e650 *class_1463aceb0__vf5(void);
void sub_142f04930(uint64_t a1, struct class_1463ace80 *a2);
struct class_14659e650 *sub_142f04b30(void);
void sub_142f04b40(uint64_t a1, struct class_1463ace50 *a2);
uint64_t class_1463ace50__vf2(void);
void *sub_142f04fe0(uint32_t a1);
int8_t sub_142f050d0(uint32_t a1);
int8_t sub_142f050f0(uint32_t a1);
void *sub_142f051b0(uint32_t a1);
void *sub_142f05290(uint32_t a1);
void *sub_142f05370(uint32_t a1);
void *sub_142f05450(uint32_t a1);
uint64_t sub_142f054c0(uint32_t a1);
struct s_142f057b0_0 *sub_142f057b0(struct s_142f057b0_0 *a1, uint32_t a2, uint32_t a3, struct s_142f057b0_3 *a4, uint8_t a5);
void *sub_142f05be0(uint32_t a1);
void *sub_142f05d40(uint32_t a1);
void sub_142f05da0(uint64_t a1, struct class_1463ace20 *a2);
void sub_142f05e70(uint64_t a1, struct class_1463a1f00 *a2);
void sub_142f06430(uint64_t a1, struct class_1463acdf0 *a2);
struct class_14659e650 *class_1463acdf0__vf5(void);
void sub_142f064b0(uint64_t a1, struct class_1463a1ed0 *a2);

#ifdef __cplusplus
}
#endif

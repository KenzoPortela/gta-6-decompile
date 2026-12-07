#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#define s_144cb1090_32 s_14004a9e0_33
#define s_144cb1150_0 s_140004550_1
#define s_144cb11b0_32 s_14004a9e0_33
#define s_144cb1210_32 s_14004a9e0_33
#define s_144cb1260_32 s_14004a9e0_33

#define FD_SLOTS_class_14671eba0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671eba0_vtbl { FD_SLOTS_class_14671eba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671eba0_vtbl) == 40, "");
#define FD_SLOTS_class_14671ebd0 FD_SLOTS_class_14671b070
struct class_14671ebd0_vtbl { FD_SLOTS_class_14671ebd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ebd0_vtbl) == 40, "");
#define FD_SLOTS_class_146720660 FD_SLOTS_class_14671ebd0
struct class_146720660_vtbl { FD_SLOTS_class_146720660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720660_vtbl) == 40, "");
#define FD_FIELDS_class_14671eba0 \
    uint8_t _pad_0x8[680]; \
    uint64_t f0x2b0_64; \
    uint64_t f0x2b8_64; \
    uint32_t f0x2c0_32; \
    uint8_t _pad_0x2c4[20]; \
    uint64_t f0x2d8_64;  \
    uint32_t f0x2e0_32; \
    uint8_t _pad_0x2e4[4]; \
    uint32_t f0x2e8_32; \
    uint8_t _pad_0x2ec[20]; \
    uint8_t f0x300_8; \
    uint8_t _pad_0x301[7]; \
    uint64_t f0x308_64; \
    uint32_t f0x310_32; \
    uint8_t _pad_0x314[4]; \
    uint64_t f0x318_64;  \
    uint32_t f0x320_32; \
    uint8_t _pad_0x324[4]; \
    uint64_t f0x328_64;  \
    uint32_t f0x330_32; \
    uint8_t _pad_0x334[4]; \
    uint64_t f0x338_64;  \
    uint32_t f0x340_32; \
    uint8_t _pad_0x344[4]; \
    uint64_t f0x348_64;  \
    uint64_t f0x350_64;  \
    uint8_t _pad_0x358[8];
struct class_14671eba0 { union { struct class_14671eba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671eba0 
#ifdef __cplusplus
struct class_14671eba0 * ctor(); struct class_14671eba0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671eba0) == 864, "");
#define FD_FIELDS_class_14671ebd0 FD_FIELDS_class_14671b070 \
    uint8_t _pad_0x38[88]; \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;
struct class_14671ebd0 { union { struct class_14671ebd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ebd0 
#ifdef __cplusplus
struct class_14671ebd0 * ctor(); struct class_14671ebd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ebd0) == 160, "");
#define FD_FIELDS_class_146720660 FD_FIELDS_class_14671ebd0 \
    uint8_t _pad_0xa0[864];
struct class_146720660 { union { struct class_146720660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720660 
#ifdef __cplusplus
struct class_146720660 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720660) == 1024, "");

struct class_14659e650;
struct class_146720660;
struct s_140004550_1;

extern const uint8_t g_146720660[];
extern uint64_t g_146def950;
extern uint64_t g_146defa78;
extern uint64_t g_14abbcbf0;
extern uint64_t g_14abbcbf8;
extern uint64_t g_14abbcc00;
extern uint64_t g_14abbcc20;

uint64_t class_14671ec00__vf1(void);
struct class_14659e650 *class_14671ec00__vf2(void);
struct class_14659e650 *sub_144cb10f0(void);
struct class_14659e650 *sub_144cb1100(void);
struct s_144cb1150_0 *sub_144cb1110(void);
void sub_144cb1140(uint64_t a1, struct s_144cb1150_0 *a2);
struct s_144cb1150_0 *sub_144cb1150(struct s_144cb1150_0 *a1);
struct class_146720660 *sub_144cb1160(void);
uint64_t class_14671eba0__vf1(void);
struct class_14659e650 *class_14671eba0__vf2(void);
uint64_t class_14671eba0__vf3(void);
uint64_t class_14671eba0__vf4(void);

#ifdef __cplusplus
}
#endif

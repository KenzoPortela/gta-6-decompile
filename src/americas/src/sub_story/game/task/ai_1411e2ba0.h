#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#define s_1411e3240_35 s_1406b19e0_16
#define s_1411e2dd0_0 s_140740e60_36
#define s_1411e3240_40 s_1407c6060_32
#define s_1411e3240_36 s_14082fee0_0
#define s_1411e3240_38 s_14082fee0_0
#define s_1411e3240_41 s_14082fee0_0
#define s_1411e2dc0_2 s_140be06f0_32
#define s_1411e2c10_32 s_1400189b0_35
#define s_1411e2d40_32 s_1400095e0_32
#define s_1411e3030_33 s_1411e2f40_33
#define s_1411e3240_32 s_140001550_32
#define s_1411e3240_33 s_140003a10_33
#define s_1411e3240_39 s_1411e3240_37
#define s_1411e3240_42 s_140003a10_33
#define s_1411e3240_43 s_140003a10_33
#define s_1411e3240_44 s_140003a10_33
#define s_1411e3240_45 s_1404e20c0_32
#define s_1411e3240_46 s_140070be0_0
#define s_1411e37c0_32 s_1407e6d50_0
#define s_1411e37c0_33 s_1400095e0_32
#define s_1411e37c0_34 s_1400095e0_32
#define s_140be06f0_32 s_140b17100_32

#define FD_SLOTS_class_146308330 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146308330_vtbl { FD_SLOTS_class_146308330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146308330_vtbl) == 40, "");
#define FD_SLOTS_class_1463cdd30 FD_SLOTS_class_14670d520
struct class_1463cdd30_vtbl { FD_SLOTS_class_1463cdd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdd30_vtbl) == 32, "");
#define FD_SLOTS_class_1463dad40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463dad40_vtbl { FD_SLOTS_class_1463dad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dad40_vtbl) == 40, "");
#define FD_SLOTS_class_1463dae00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463dae00_vtbl { FD_SLOTS_class_1463dae00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dae00_vtbl) == 40, "");
#define FD_SLOTS_class_1466978a0 FD_SLOTS_class_1466950a0
struct class_1466978a0_vtbl { FD_SLOTS_class_1466978a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466978a0_vtbl) == 16, "");
#define FD_SLOTS_class_146698800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146698800_vtbl { FD_SLOTS_class_146698800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698800_vtbl) == 40, "");
#define FD_SLOTS_class_14669eda8 FD_SLOTS_class_1466950a0
struct class_14669eda8_vtbl { FD_SLOTS_class_14669eda8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669eda8_vtbl) == 16, "");
#define FD_SLOTS_class_1466e54f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466e54f0_vtbl { FD_SLOTS_class_1466e54f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e54f0_vtbl) == 40, "");
#define FD_FIELDS_class_146308330 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint16_t f0x50_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[68]; \
            uint32_t f0x4c_32; \
            uint8_t _pad1_0x50[1]; \
            uint8_t f0x51_8; \
        }; \
    };
struct class_146308330 { union { struct class_146308330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146308330 
#ifdef __cplusplus
struct class_146308330 * ctor_2(struct s_14020a340_34 *a2, uint32_t a3, uint8_t a4); struct class_146308330 * ctor_3(struct class_146308330 *a2); struct class_146308330 * deleting_dtor(uint32_t a2); struct class_146308330 * vf4(struct class_146308330 *a2); void * sub_1429d05a0(void *a2); void sub_1414aab90(); void sub_1429cf910(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146308330) == 82, "");
#define FD_FIELDS_class_1463cdd30 FD_FIELDS_class_14670d520 \
    uint32_t f0x10_32;
struct class_1463cdd30 { union { struct class_1463cdd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdd30 
#ifdef __cplusplus
struct class_1463cdd30 * ctor(uint64_t a2); struct class_1463cdd30 * ctor_2(); struct class_1463cdd30 * ctor_3(struct s_140007b80_0 *a2); void vf0(); void vf1(uint128_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdd30) == 20, "");
#define FD_FIELDS_class_1463dad40 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7]; \
    uint8_t f0x50_8;
struct class_1463dad40 { union { struct class_1463dad40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dad40 
#ifdef __cplusplus
struct class_1463dad40 * deleting_dtor(uint32_t a2); void vf4(struct class_1463dad40 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dad40) == 81, "");
#define FD_FIELDS_class_1463dae00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463dae00 { union { struct class_1463dae00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dae00 
#ifdef __cplusplus
struct class_1463dae00 * deleting_dtor(uint32_t a2); void vf4(struct class_1463dae00 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dae00) == 24, "");
#define FD_FIELDS_class_1466978a0 FD_FIELDS_class_1466950a0
struct class_1466978a0 { union { struct class_1466978a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466978a0 
#ifdef __cplusplus
struct class_1466978a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466978a0) == 408, "");
#define FD_FIELDS_class_146698800 \
    uint64_t f0x8_64;
struct class_146698800 { union { struct class_146698800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698800 
#ifdef __cplusplus
struct class_146698800 * ctor(struct s_140003340_34 *a2); struct class_146698800 * ctor_2(); struct class_146698800 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_146698800 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698800) == 16, "");
#define FD_FIELDS_class_14669eda8 FD_FIELDS_class_1466950a0
struct class_14669eda8 { union { struct class_14669eda8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669eda8 
#ifdef __cplusplus
struct class_14669eda8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669eda8) == 408, "");
#define FD_FIELDS_class_1466e54f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1466e54f0 { union { struct class_1466e54f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e54f0 
#ifdef __cplusplus
struct class_1466e54f0 * ctor(); struct class_1466e54f0 * deleting_dtor(uint32_t a2); void dtor(); void sub_1411e2e10(); void vf4(struct class_1466e54f0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e54f0) == 16, "");
struct s_1411e2f40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[1099];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[1680];
            uint8_t f0xb28_8;
            uint8_t _pad_0xb29[763];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2f40_32) == 3660, "");
struct s_1411e2f40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2f40_33) == 136, "");
struct s_1411e3030_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[44];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[1051];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[56];
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[12];
            uint64_t f0x4e0_64;
            uint8_t _pad_0x4e8[1600];
            uint8_t f0xb28_8;
            uint8_t _pad_0xb29[763];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3030_32) == 3660, "");
struct s_1411e3240_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3240_34) == 5248, "");
struct s_1411e3240_37 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3240_37) == 88, "");
#define s_1411e3240_0 class_146308330
#define s_1411e2e10_0 class_1466e54f0

struct class_146308330;
struct class_1463cdd30;
struct class_1463dad40;
struct class_1463dae00;
struct class_1466978a0;
struct class_146698800;
struct class_14669eda8;
struct class_1466e54f0;
struct s_140b17100_32;
struct s_140740e60_36;
#define s_1411e3240_0 class_146308330
struct class_146308330;

extern const uint8_t g_146308330[];
extern const uint8_t g_1463cdd30[];
extern const uint8_t g_1463dad40[];
extern const uint8_t g_1463dae00[];
extern const uint8_t g_1466978a0[];
extern const uint8_t g_146698800[];
extern const uint8_t g_14669eda8[];
extern const uint8_t g_1466e54f0[];
extern uint32_t g_14696212c;
extern uint32_t g_14696213c;
extern uint32_t g_14696214c;
extern uint8_t g_146962158[];
extern uint8_t g_14696215e[];
extern uint64_t g_147bc4d40;
extern uint64_t g_147bc4d48;
extern uint64_t g_147bc4d58;
extern uint32_t g_147bc4d64;
extern uint64_t g_147bc4d68;

void *sub_1411e2cb0(void *a1, uint32_t a2);
uint64_t sub_1411e2db0(struct s_1411e2dd0_0 *a1);
void sub_1411e2dc0(int32_t a1, void *a2, struct s_1411e2dc0_2 *a3);
void *sub_1411e2dd0(struct s_1411e2dd0_0 *a1);
int32_t sub_1411e2f40(uint32_t a1, void *a2);
void sub_1411e3240(struct s_1411e3240_0 *a1, uint8_t a2);
void sub_1411e37c0(uint32_t a1, uint32_t a2);
uint64_t sub_1411e3df0(void *a1);

#ifdef __cplusplus
}
#endif

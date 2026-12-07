#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc10.h"
#include "americas/src/sub_story/game/stats/stats_141d74fc0.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#define s_1422737d0_0 s_140003fc0_0

#define FD_SLOTS_class_14619b510 \
    fn_t vf0_deleting_dtor;
struct class_14619b510_vtbl { FD_SLOTS_class_14619b510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b510_vtbl) == 8, "");
#define FD_SLOTS_class_14619b520 FD_SLOTS_class_14619bb80
struct class_14619b520_vtbl { FD_SLOTS_class_14619b520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b520_vtbl) == 136, "");
#define FD_SLOTS_class_14619b5d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14619b5d0_vtbl { FD_SLOTS_class_14619b5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b5d0_vtbl) == 16, "");
#define FD_SLOTS_class_14619b640 FD_SLOTS_class_14619b6d0
struct class_14619b640_vtbl { FD_SLOTS_class_14619b640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b640_vtbl) == 136, "");
#define FD_SLOTS_class_14619b7c0 FD_SLOTS_class_14619b760
struct class_14619b7c0_vtbl { FD_SLOTS_class_14619b7c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b7c0_vtbl) == 88, "");
#define FD_SLOTS_class_14619b820 FD_SLOTS_class_14619b760
struct class_14619b820_vtbl { FD_SLOTS_class_14619b820 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b820_vtbl) == 88, "");
#define FD_SLOTS_class_14619b880 FD_SLOTS_class_14619b910
struct class_14619b880_vtbl { FD_SLOTS_class_14619b880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b880_vtbl) == 136, "");
#define FD_SLOTS_class_14619b9a0 FD_SLOTS_class_14619ba30
struct class_14619b9a0_vtbl { FD_SLOTS_class_14619b9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b9a0_vtbl) == 136, "");
#define FD_SLOTS_class_14619bb58 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14619bb58_vtbl { FD_SLOTS_class_14619bb58 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619bb58_vtbl) == 16, "");
#define FD_FIELDS_class_14619b510 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[104]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64;
struct class_14619b510 { union { struct class_14619b510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b510 
#ifdef __cplusplus
struct class_14619b510 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b510) == 136, "");
#define FD_FIELDS_class_14619b520 FD_FIELDS_class_14619bb80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4a[6]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4a[6]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_14619b520 { union { struct class_14619b520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b520 
#ifdef __cplusplus
struct class_14619b520 * ctor(); struct class_14619b520 * deleting_dtor(uint32_t a2); uint64_t vf4(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b520) == 96, "");
#define FD_FIELDS_class_14619b5d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[36]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[50]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_14619b5d0 { union { struct class_14619b5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b5d0 
#ifdef __cplusplus
struct class_14619b5d0 * ctor(); struct class_14619b5d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b5d0) == 80, "");
#define FD_FIELDS_class_14619b640 FD_FIELDS_class_14619b6d0 \
    uint8_t _pad_0x4a[6]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;
struct class_14619b640 { union { struct class_14619b640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b640 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, struct s_1400bf940_16 *a3); int8_t vf9(struct s_142286090_2 *a2, struct s_1400bf940_16 *a3); struct class_14619b640 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b640) == 96, "");
#define FD_FIELDS_class_14619b7c0 FD_FIELDS_class_14619b760 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_14619b7c0 { union { struct class_14619b7c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b7c0 
#ifdef __cplusplus
struct class_14619b7c0 * deleting_dtor(uint32_t a2); void vf1(struct s_14228fff0_1 *a2, uint64_t a3); void vf2(struct s_142290000_1 *a2); void vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b7c0) == 64, "");
#define FD_FIELDS_class_14619b820 FD_FIELDS_class_14619b760 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_14619b820 { union { struct class_14619b820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b820 
#ifdef __cplusplus
int32_t vf1(struct s_1404a9530_32 *a2, uint64_t a3); struct class_14619b820 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140e05580_33 *a2, uint64_t a3); uint64_t vf4(); void vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b820) == 64, "");
#define FD_FIELDS_class_14619b880 FD_FIELDS_class_14619b910 \
    uint8_t _pad_0x4a[6];
struct class_14619b880 { union { struct class_14619b880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b880) == 80, "");
#define FD_FIELDS_class_14619b9a0 FD_FIELDS_class_14619ba30 \
    uint8_t _pad_0x4a[6]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64;
struct class_14619b9a0 { union { struct class_14619b9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b9a0 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, struct s_1422842e0_2 *a3); int8_t vf9(struct s_142286090_2 *a2, struct s_1422842e0_2 *a3); struct class_14619b9a0 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2, uint64_t a3, uint8_t a4); void vf15(uint64_t a2, uint32_t a3, uint8_t a4); void vf16(uint64_t a2, uint32_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b9a0) == 128, "");
#define FD_FIELDS_class_14619bb58 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_14619bb58 { union { struct class_14619bb58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619bb58 
#ifdef __cplusplus
struct class_14619bb58 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619bb58) == 24, "");

struct class_14619b510;
struct class_14619b5d0;
struct class_14619bb58;
struct class_14659e650;
struct s_140003fc0_0;

extern const uint8_t g_14619b510[];
extern const uint8_t g_14619b5d0[];
extern uint64_t g_14684ef88;
extern uint64_t g_14684f058;
extern uint32_t g_147455b54;
extern uint64_t g_147455b58;
extern uint64_t g_147455e58;
extern uint32_t g_147455ea4;
extern uint64_t g_147455ea8;
extern uint16_t g_147455ec2;
extern uint8_t g_1485644e0[];
extern uint64_t g_1485644e8;
extern uint64_t g_1485644f0;
extern uint64_t g_1485644f8;
extern uint64_t g_148564500;
extern uint64_t g_148564508;
extern uint64_t g_14ab442c0;
extern uint8_t g_14ab442c8[];
extern uint8_t g_14ab44338[];
extern uint64_t g_14ab44340;

void sub_142273160(void);
void sub_142273290(void);
void sub_1422732c0(void);
void sub_1422732d0(void);
void sub_142273310(void);
void sub_142273350(void);
void sub_142273390(void);
void sub_1422733a0(void);
void sub_1422733e0(void);
void sub_142273440(void);
void sub_1422734e0(void);
int32_t sub_142273520(void);
void sub_142273530(void);
void sub_1422735a0(void);
struct class_14619bb58 *sub_142273610(void);
void sub_142273640(uint64_t a1, struct class_14619bb58 *a2);
struct class_14619b5d0 *sub_142273660(void);
void sub_142273690(uint64_t a1, struct class_14619b5d0 *a2);
struct class_14659e650 *class_14619b5d0__vf1(void);
struct class_14659e650 *class_14619bb58__vf1(void);
struct s_1422737d0_0 *sub_1422737d0(struct s_1422737d0_0 *a1);

#ifdef __cplusplus
}
#endif

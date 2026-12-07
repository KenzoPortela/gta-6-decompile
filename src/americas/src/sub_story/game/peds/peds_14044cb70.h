#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#define s_14044cb70_33 s_140001000_32
#define s_14044cb70_36 s_140036d30_32

#define FD_SLOTS_class_1463bbf80 FD_SLOTS_class_1463fa7c0
struct class_1463bbf80_vtbl { FD_SLOTS_class_1463bbf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bbf80_vtbl) == 1056, "");
#define FD_SLOTS_class_146517f10 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133;
struct class_146517f10_vtbl { FD_SLOTS_class_146517f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146517f10_vtbl) == 1072, "");
#define FD_SLOTS_class_146666c90 FD_SLOTS_class_1463fa7c0
struct class_146666c90_vtbl { FD_SLOTS_class_146666c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146666c90_vtbl) == 1056, "");
#define FD_SLOTS_class_14666dac0 FD_SLOTS_class_1463fa7c0
struct class_14666dac0_vtbl { FD_SLOTS_class_14666dac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666dac0_vtbl) == 1056, "");
#define FD_SLOTS_class_1466712d0 FD_SLOTS_class_1463fa7c0
struct class_1466712d0_vtbl { FD_SLOTS_class_1466712d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466712d0_vtbl) == 1056, "");
#define FD_SLOTS_class_1466d3810 FD_SLOTS_class_1466d33b0 \
    fn_t vf136;
struct class_1466d3810_vtbl { FD_SLOTS_class_1466d3810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d3810_vtbl) == 1096, "");
#define FD_SLOTS_class_1466d8180 FD_SLOTS_class_1463fa7c0
struct class_1466d8180_vtbl { FD_SLOTS_class_1466d8180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d8180_vtbl) == 1056, "");
#define FD_FIELDS_class_1463bbf80 FD_FIELDS_class_1463fa7c0
struct class_1463bbf80 { union { struct class_1463bbf80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bbf80 
#ifdef __cplusplus
int32_t vf118(uint64_t a2, uint64_t a3); int32_t vf21(); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int32_t vf95(); struct class_1463bbf80 * ctor(uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5); struct class_1463bbf80 * deleting_dtor(uint32_t a2); struct class_1463bbf80 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bbf80) == 2936, "");
#define FD_FIELDS_class_146517f10 FD_FIELDS_class_1463fa7c0
struct class_146517f10 { union { struct class_146517f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146517f10 
#ifdef __cplusplus
int32_t vf14(); int32_t vf27(uint64_t a2, uint64_t a3, uint64_t a4); int32_t vf28(); int32_t vf29(); int32_t vf35(); int32_t vf50(); int8_t vf15(); int8_t vf83(struct class_1463ca1c0 *a2); struct class_146517f10 * ctor(struct s_1400016d0_33 *a2); struct class_146517f10 * deleting_dtor(uint32_t a2); struct class_146517f10 * vf4(); uint64_t vf31(); uint64_t vf67(); uint64_t vf68(uint64_t a2); uint64_t vf69(uint64_t a2); uint64_t vf81(); void * sub_1438c2cf0(); void * vf66(); void vf33(uint64_t a2, struct s_140003340_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146517f10) == 2936, "");
#define FD_FIELDS_class_146666c90 FD_FIELDS_class_1463fa7c0
struct class_146666c90 { union { struct class_146666c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146666c90 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int8_t vf32(uint32_t a2, struct s_1446fb4e0_2 *a3, void *a4); struct class_146666c90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146666c90) == 2936, "");
#define FD_FIELDS_class_14666dac0 FD_FIELDS_class_1463fa7c0
struct class_14666dac0 { union { struct class_14666dac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666dac0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf32(uint32_t a2, void *a3); int8_t vf21(); int8_t vf35(); struct class_14666dac0 * ctor(struct class_146519000 *a2); struct class_14666dac0 * deleting_dtor(uint32_t a2); struct class_14666dac0 * vf4(); uint64_t vf67(); uint64_t vf68(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666dac0) == 2936, "");
#define FD_FIELDS_class_1466712d0 FD_FIELDS_class_1463fa7c0
struct class_1466712d0 { union { struct class_1466712d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466712d0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf29(uint64_t a2, uint64_t a3, uint64_t a4); struct class_1466712d0 * ctor(); struct class_1466712d0 * deleting_dtor(uint32_t a2); uint64_t vf30();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466712d0) == 2936, "");
#define FD_FIELDS_class_1466d3810 FD_FIELDS_class_1466d33b0
struct class_1466d3810 {
    union {
        struct __attribute__((packed)) { union { struct class_1466d3810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d3810 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf134(struct s_1400016d0_33 *a2); int32_t vf136(struct s_1400016d0_33 *a2); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466d3810 * ctor(struct s_1400016d0_33 *a2); struct class_1466d3810 * ctor_2(); struct class_1466d3810 * deleting_dtor(uint32_t a2); uint64_t vf31(); void vf133(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d3810) == 2936, "");
#define FD_FIELDS_class_1466d8180 FD_FIELDS_class_1463fa7c0
struct class_1466d8180 { union { struct class_1466d8180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d8180 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_140003340_34 *a3, void *a4); int8_t vf21(); struct class_1466d8180 * ctor(void *a2, void *a3, uint8_t a4); struct class_1466d8180 * deleting_dtor(uint32_t a2); struct class_1466d8180 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d8180) == 2936, "");
struct s_14044cb70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[80];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[295];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[544];
            uint32_t f0x3b8_32;
            uint8_t _pad_0x3bc[4];
            uint64_t f0x3c0_64;
            uint8_t _pad_0x3c8[448];
            uint32_t f0x588_32;
            uint8_t f0x58c_8;
            uint8_t _pad_0x58d[179];
            uint64_t f0x640_64;
            uint8_t _pad_0x648[8];
            uint64_t f0x650_64;
            uint8_t _pad_0x658[8];
            uint64_t f0x660_64;
            uint64_t f0x668_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[961];
            uint8_t f0x3c1_8;
            uint8_t f0x3c2_8;
            uint8_t _pad1_0x3c3[2];
            uint8_t f0x3c5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044cb70_0) == 1648, "");
struct s_14044cb70_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[2261];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044cb70_32) == 2288, "");
struct s_14044cb70_34 {
    uint8_t _pad_0x0[3680];
    uint32_t f0xe60_32;
    uint8_t _pad_0xe64[28];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
    uint8_t _pad_0x1258[8];
    uint32_t f0x1260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044cb70_34) == 4708, "");
#define s_14044cb70_35 class_146628a10
#define s_14044cb70_37 class_146628a10
#define s_14044cb70_38 class_146628a10
#define s_14044cb70_39 class_146628a10
#define s_14044cb70_40 class_146628a10
#define s_14044cb70_41 class_146628a10
#define s_14044cb70_42 class_146628a10
#define s_14044cb70_43 class_146628a10

struct s_14044cb70_0;

void *sub_14044cb70(struct s_14044cb70_0 *a1);

#ifdef __cplusplus
}
#endif

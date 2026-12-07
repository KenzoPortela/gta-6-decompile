#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14655cde0 FD_SLOTS_class_14655c360
struct class_14655cde0_vtbl { FD_SLOTS_class_14655cde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cde0_vtbl) == 16, "");
#define FD_SLOTS_class_14668c960 FD_SLOTS_class_14671b360
struct class_14668c960_vtbl { FD_SLOTS_class_14668c960 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c960_vtbl) == 40, "");
#define FD_SLOTS_class_14668c990 FD_SLOTS_class_14668c960
struct class_14668c990_vtbl { FD_SLOTS_class_14668c990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c990_vtbl) == 40, "");
#define FD_SLOTS_class_146690a10 FD_SLOTS_class_14671b360
struct class_146690a10_vtbl { FD_SLOTS_class_146690a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690a10_vtbl) == 40, "");
#define FD_FIELDS_class_14655cde0 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[8]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[68]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14655cde0 { union { struct class_14655cde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cde0 
#ifdef __cplusplus
struct class_14655cde0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cde0) == 112, "");
#define FD_FIELDS_class_14668c960 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[44]; \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[47]; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[3]; \
    uint32_t f0xa4_32; \
    uint8_t _pad_0xa8[8];
struct class_14668c960 { union { struct class_14668c960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c960 
#ifdef __cplusplus
struct class_14668c960 * ctor(); struct class_14668c960 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c960) == 176, "");
#define FD_FIELDS_class_14668c990 FD_FIELDS_class_14668c960 \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[12];
struct class_14668c990 { union { struct class_14668c990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c990 
#ifdef __cplusplus
struct class_14668c990 * ctor(); struct class_14668c990 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c990) == 192, "");
#define FD_FIELDS_class_146690a10 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146690a10 { union { struct class_146690a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690a10 
#ifdef __cplusplus
struct class_146690a10 * ctor(); struct class_146690a10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690a10) == 96, "");

struct class_14632df10;
struct class_14634a630;
struct class_14634a680;
struct class_14634a6d8;
struct class_14634b128;
struct class_14634f2c0;
struct class_1463d16c0;
struct class_1463d5350;
struct class_1463d5560;
struct class_1463d8330;
struct class_1463ea250;
struct class_14647c7f0;
struct class_14647c9d0;
struct class_14647cb90;
struct class_14647cf90;
struct class_14647d010;
struct class_14647dd30;
struct class_14647ebf0;
struct class_1464805c0;
struct class_1464808f0;
struct class_146484200;
struct class_146506420;
struct class_14655bbc0;
struct class_14655cde0;
struct class_1465c5280;
struct class_1465d21c0;
struct class_146640038;
struct class_146640058;
struct class_146640168;
struct class_146640178;
struct class_146640400;
struct class_146640420;
struct class_146640510;
struct class_146640530;
struct class_146640540;
struct class_146640680;
struct class_1466406a0;
struct class_1466414d0;
struct class_1466414f0;
struct class_146641660;
struct class_146641990;
struct class_146645ab0;
struct class_146646d70;
struct class_146647180;
struct class_1466471a0;
struct class_146647800;
struct class_14668c600;
struct class_14668c960;
struct class_14668c990;
struct class_14668d040;
struct class_14668d0a0;
struct class_14668d0d0;
struct class_14668da10;
struct class_14668da30;
struct class_14668da50;
struct class_14668e500;
struct class_14668e530;
struct class_14668e5b0;
struct class_14668e6b0;
struct class_14668e920;
struct class_14668ed20;
struct class_14668ee90;
struct class_14668f070;
struct class_14668f0b0;
struct class_14668f1d0;
struct class_14668f8a0;
struct class_14668fb90;
struct class_14668ffd0;
struct class_146690190;
struct class_1466901b8;
struct class_1466901d0;
struct class_146690680;
struct class_1466906d0;
struct class_146690700;
struct class_146690760;
struct class_1466907f0;
struct class_146690a10;
struct class_146690d00;
struct class_1466912a0;
struct class_1466915e0;
struct class_146691a88;
struct class_146691a98;
struct class_146691ab0;
struct class_146692360;
struct class_146692e50;
struct class_146693110;
struct class_1466935a8;
struct class_1466935b8;
struct class_146693660;
struct class_146693a68;
struct class_146693a88;
struct class_146693d50;
struct class_146693dd8;
struct class_146693ff0;
struct class_1466a1730;
struct class_146719fb0;
struct class_146719fc0;
struct class_14671a138;
struct class_14671a240;
struct class_14671a298;
struct class_14671a460;
struct class_14671a6f8;
struct class_14671a720;
struct class_14671a780;
struct class_14671b070;
struct class_14671b360;
struct class_14671c190;
struct class_14671ca30;
struct class_14671cc10;
struct class_14671cdb8;
struct class_14671d5b0;
struct class_14671d8c0;
struct class_14671d8f0;
struct class_14671dc50;
struct class_14671de30;
struct class_14671de90;
struct class_14671dec0;
struct class_14671dfd8;
struct class_14671e170;
struct class_14671e4c0;
struct class_14671e680;
struct class_14671e710;
struct class_14671e740;
struct class_14671e770;
struct class_14671e7d0;
struct class_14671eba0;
struct class_14671ec00;
struct class_14671f9d0;
struct class_14671fa50;
struct class_146720290;
struct class_1467203c0;
struct class_1467206c8;
struct class_146720828;
struct class_146720838;

extern const uint8_t g_14632df10[];
extern const uint8_t g_14634a630[];
extern const uint8_t g_14634a680[];
extern const uint8_t g_14634a6d8[];
extern const uint8_t g_14634b128[];
extern const uint8_t g_14634f2c0[];
extern const uint8_t g_1463d16c0[];
extern const uint8_t g_1463d5560[];
extern const uint8_t g_14647c7f0[];
extern const uint8_t g_14647cf90[];
extern const uint8_t g_14647d010[];
extern const uint8_t g_14647dd30[];
extern const uint8_t g_1464808f0[];
extern const uint8_t g_146484200[];
extern const uint8_t g_146506420[];
extern const uint8_t g_14655cde0[];
extern const uint8_t g_1465c5280[];
extern const uint8_t g_146640038[];
extern const uint8_t g_146640168[];
extern const uint8_t g_146640178[];
extern const uint8_t g_146640420[];
extern const uint8_t g_146640540[];
extern const uint8_t g_1466406a0[];
extern const uint8_t g_1466414d0[];
extern const uint8_t g_1466414f0[];
extern const uint8_t g_146641660[];
extern const uint8_t g_146641990[];
extern const uint8_t g_146645ab0[];
extern const uint8_t g_146646d70[];
extern const uint8_t g_146647800[];
extern const uint8_t g_14668c600[];
extern const uint8_t g_14668c960[];
extern const uint8_t g_14668d040[];
extern const uint8_t g_14668d0a0[];
extern const uint8_t g_14668da50[];
extern const uint8_t g_14668e5b0[];
extern const uint8_t g_14668e6b0[];
extern const uint8_t g_14668ed20[];
extern const uint8_t g_14668ee90[];
extern const uint8_t g_14668f070[];
extern const uint8_t g_14668f0b0[];
extern const uint8_t g_14668f1d0[];
extern const uint8_t g_14668f8a0[];
extern const uint8_t g_14668fb90[];
extern const uint8_t g_1466906d0[];
extern const uint8_t g_146690700[];
extern const uint8_t g_1466907f0[];
extern const uint8_t g_146690a10[];
extern const uint8_t g_1466912a0[];
extern const uint8_t g_146691a88[];
extern const uint8_t g_146692e50[];
extern const uint8_t g_146719fc0[];
extern const uint8_t g_14671a240[];
extern const uint8_t g_14671a298[];
extern const uint8_t g_14671a460[];
extern const uint8_t g_14671a6f8[];
extern const uint8_t g_14671a720[];
extern const uint8_t g_14671a780[];
extern const uint8_t g_14671d5b0[];
extern const uint8_t g_14671e4c0[];
extern const uint8_t g_14671e680[];
extern const uint8_t g_14671e770[];
extern const uint8_t g_14671e7d0[];
extern const uint8_t g_14671eba0[];
extern const uint8_t g_14671f9d0[];
extern const uint8_t g_1467203c0[];

struct class_1465d21c0 *sub_1457a0160(struct class_1465d21c0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

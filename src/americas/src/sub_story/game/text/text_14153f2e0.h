#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#define s_1415409e0_33 s_14004bc60_32
#define s_141541080_34 s_14004bc60_32
#define s_141540f00_1 s_14100ccd0_1
#define s_1415415b0_2 s_14100ccd0_1
#define s_141542070_0 s_1412ec0c0_0
#define s_141542120_0 s_1412ec0c0_0
#define s_14153f2e0_0 s_140007210_32
#define s_14153f2e0_3 s_140007210_32
#define s_14153f2e0_32 s_140001550_32
#define s_14153f2e0_33 s_140003a10_33
#define s_14153f400_32 s_140026960_0
#define s_14153f400_33 s_140026960_0
#define s_14153f400_34 s_140026960_0
#define s_14153f400_35 s_140026960_0
#define s_14153fd10_1 s_140005030_32
#define s_14153fda0_1 s_1403873b0_32
#define s_14153fe50_1 s_140005030_32
#define s_14153fe50_32 s_140196350_32
#define s_14153fe50_33 s_140005030_32
#define s_14153fe50_34 s_140005030_32
#define s_1415400a0_1 s_140003fc0_0
#define s_1415400a0_3 s_140005030_32
#define s_1415405d0_1 s_1403873b0_32
#define s_1415409e0_3 s_1415405d0_1
#define s_1415405d0_2 s_140007b80_0
#define s_1415405d0_3 s_1403873b0_32
#define s_1415406d0_0 s_1400095e0_32
#define s_1415406d0_1 s_140007b80_0
#define s_141540940_0 s_1401b6170_1
#define s_141540940_1 s_140005030_32
#define s_141540950_1 s_1403873b0_32
#define s_1415409e0_34 s_1403873b0_32
#define s_141540f00_2 s_140007b80_0
#define s_141540f00_3 s_1403873b0_32
#define s_141540fd0_32 s_140001550_32
#define s_141540fd0_33 s_140003a10_33
#define s_141540fd0_34 s_140004390_34
#define s_141541080_0 s_140550f20_32
#define s_141541080_2 s_140045f20_0
#define s_141541080_3 s_140007b80_0
#define s_141541080_32 s_1403873b0_32
#define s_1415412f0_1 s_14006a130_0
#define s_141541340_1 s_1403873b0_32
#define s_141541340_3 s_1403873b0_32
#define s_1415414b0_32 s_140014c20_0
#define s_1415415b0_32 s_14005bce0_43
#define s_1415415b0_33 s_1401d85a0_41
#define s_1415415b0_35 s_140057c80_38
#define s_1415415b0_36 s_14131ccd0_33
#define s_1415415b0_37 s_1403873b0_32
#define s_141541fb0_0 s_140284c70_34
#define s_141541fb0_32 s_140003730_35
#define s_141542240_0 s_14098c900_32
#define s_14100ccd0_1 s_1403873b0_32
#define s_1422e9b50_2 s_14100ccd0_1
#define s_1422f8960_0 s_141912030_0
#define s_141912030_0 s_1400ff240_0

#define FD_SLOTS_class_1461aac90 \
    fn_t vf0;
struct class_1461aac90_vtbl { FD_SLOTS_class_1461aac90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aac90_vtbl) == 8, "");
#define FD_SLOTS_class_1461aad00 FD_SLOTS_class_146597d30 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13__purecall; \
    fn_t vf14;
struct class_1461aad00_vtbl { FD_SLOTS_class_1461aad00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aad00_vtbl) == 120, "");
#define FD_SLOTS_class_1461aae90 FD_SLOTS_class_1461aad00
struct class_1461aae90_vtbl { FD_SLOTS_class_1461aae90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aae90_vtbl) == 120, "");
#define FD_FIELDS_class_1461aac90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint8_t f0x28_8;
struct class_1461aac90 { union { struct class_1461aac90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aac90 
#ifdef __cplusplus
struct class_1461aac90 * ctor(uint64_t a2); struct class_1461aac90 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aac90) == 41, "");
#define FD_FIELDS_class_1461aad00 FD_FIELDS_class_146597d30
struct class_1461aad00 { union { struct class_1461aad00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aad00 
#ifdef __cplusplus
struct class_1461aad00 * ctor(void *a2); uint64_t ctor_2(); uint64_t vf10(uint64_t a2, void *a3, void *a4); uint64_t vf12(uint64_t a2, uint64_t a3); uint64_t vf9(void *a2, struct s_140045f20_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aad00) == 533584, "");
#define FD_FIELDS_class_1461aae90 FD_FIELDS_class_1461aad00
struct class_1461aae90 { union { struct class_1461aae90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aae90 
#ifdef __cplusplus
int32_t vf10(struct s_1403873b0_32 *a2, void *a3, struct s_1403873b0_32 *a4); int32_t vf13(struct s_140045f20_0 *a2, struct s_140007b80_0 *a3, struct s_1403873b0_32 *a4); struct class_1461aae90 * ctor(void *a2); struct class_1461aae90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aae90) == 533584, "");
struct s_14153fe50_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe50_0) == 32, "");
struct s_1415405d0_0 {
    uint8_t _pad_0x0[1192];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[4];
    uint64_t f0x4b0_64;
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415405d0_0) == 1216, "");
struct s_141540950_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540950_0) == 60, "");
struct s_1415409e0_0 {
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415409e0_0) == 1228, "");
struct s_141540f00_0 {
    uint8_t _pad_0x0[1192];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[20];
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[4];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540f00_0) == 1228, "");
struct s_1415412f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415412f0_0) == 228, "");
struct s_141541500_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541500_0) == 32, "");
struct s_1415415b0_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415415b0_34) == 8, "");
struct s_141541fe0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541fe0_1) == 40, "");
struct s_141542090_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[536];
    uint64_t f0x230_64;
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542090_0) == 569, "");
#define s_1415414b0_0 class_1461aae90
#define s_141541080_1 class_1461ab1b0
#define s_14153fda0_0 class_1461ab580
#define s_141542020_0 class_1461ab6c0
#define s_1415409e0_32 class_14659e760
#define s_141541080_33 class_14659e760
#define s_1415400a0_32 class_146628a10

struct class_1461aac90;
struct class_1461aad00;
struct class_1461aae90;
struct class_1461ab6c0;
struct class_1461abab0;
struct s_140007210_32;
struct s_140007210_32;
struct s_140005030_32;
#define s_14153fda0_0 class_1461ab580
struct class_1461ab580;
struct s_1403873b0_32;
struct s_14153fe50_0;
struct s_140005030_32;
struct s_140003fc0_0;
struct s_140005030_32;
struct s_1415405d0_0;
struct s_1403873b0_32;
struct s_140007b80_0;
struct s_1403873b0_32;
struct s_1400095e0_32;
struct s_140007b80_0;
struct s_1401b6170_1;
struct s_140005030_32;
struct s_141540950_0;
struct s_1403873b0_32;
struct s_1415409e0_0;
struct s_1403873b0_32;
struct s_141540f00_0;
struct s_1403873b0_32;
struct s_140007b80_0;
struct s_1403873b0_32;
struct s_140550f20_32;
#define s_141541080_1 class_1461ab1b0
struct class_1461ab1b0;
struct s_140045f20_0;
struct s_140007b80_0;
struct s_1415412f0_0;
struct s_14006a130_0;
struct s_1403873b0_32;
struct s_1403873b0_32;
#define s_1415414b0_0 class_1461aae90
struct class_1461aae90;
struct s_141541500_0;
struct s_1403873b0_32;
struct s_140284c70_34;
struct s_141541fe0_1;
struct s_1412ec0c0_0;
struct s_141542090_0;
struct s_1412ec0c0_0;
struct s_14098c900_32;
struct s_1403873b0_32;
struct s_1422ea210_0;
struct s_1400ff240_0;
struct s_144fcd060_0;

extern const uint8_t g_1461aac90[];
extern const uint8_t g_1461ab580[];
extern const uint8_t g_1461ab670[];
extern const uint8_t g_1461ab698[];
extern const uint8_t g_1461ab6a8[];
extern const uint8_t g_1461ab6c0[];
extern const uint8_t g_1461ab7b0[];
extern const uint8_t g_1461ab7d8[];
extern const uint8_t g_1461ab7e8[];
extern const uint8_t g_1461ab970[];
extern const uint8_t g_1461aba60[];
extern const uint8_t g_1461aba88[];
extern const uint8_t g_1461aba98[];
extern const uint8_t g_1461abab0[];
extern const uint8_t g_1461abba0[];
extern const uint8_t g_1461abbc8[];
extern const uint8_t g_1461abbd8[];
extern const uint8_t g_1461af840[];
extern const uint8_t g_1461af940[];
extern uint64_t g_147455ff0;
extern uint64_t g_1474f91e8;

int32_t sub_14153f2e0(struct s_14153f2e0_0 *a1, void *a2, void *a3, struct s_14153f2e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint64_t a11);
int32_t sub_14153f400(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint64_t a11);
int8_t sub_14153fa10(uint8_t a1);
uint64_t sub_14153fa20(uint32_t a1, void *a2, void *a3);
int32_t sub_14153fa30(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_14153fa70(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5);
void sub_14153fab0(void *a1, void *a2);
int32_t sub_14153fb70(void *a1, struct s_14153fe50_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);
struct s_14153fd10_1 *sub_14153fd10(void *a1, struct s_14153fd10_1 *a2);
int32_t sub_14153fda0(struct s_14153fda0_0 *a1, struct s_14153fda0_1 *a2);
int32_t sub_14153fe40(void *a1, struct s_141540950_1 *a2);
void sub_14153fe50(struct s_14153fe50_0 *a1, struct s_14153fe50_1 *a2);
int32_t sub_1415400a0(void *a1, struct s_1415400a0_1 *a2, uint64_t a3, struct s_1415400a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_1415404e0(void *a1, void *a2, uint64_t a3, void *a4);
int32_t sub_1415405d0(struct s_1415405d0_0 *a1, struct s_1415405d0_1 *a2, struct s_1415405d0_2 *a3, struct s_1415405d0_3 *a4);
uint64_t sub_141540680(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1415406d0(struct s_1415406d0_0 *a1, struct s_1415406d0_1 *a2);
int32_t sub_141540940(struct s_141540940_0 *a1, struct s_141540940_1 *a2);
int32_t sub_141540950(struct s_141540950_0 *a1, struct s_141540950_1 *a2);
void sub_1415409c0(struct s_1422f8960_0 *a1, void *a2, void *a3);
int32_t sub_1415409e0(struct s_1415409e0_0 *a1, struct s_144fcd060_0 *a2, uint64_t a3, struct s_1415409e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_141540f00(struct s_141540f00_0 *a1, struct s_141540f00_1 *a2, struct s_141540f00_2 *a3, struct s_141540f00_3 *a4);
uint64_t sub_141540fd0(uint32_t a1);
int32_t sub_141541080(struct s_141541080_0 *a1, struct s_141541080_1 *a2, struct s_141541080_2 *a3, struct s_141541080_3 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_1415412f0(struct s_1415412f0_0 *a1, struct s_1415412f0_1 *a2);
int32_t sub_1415414b0(struct s_1415414b0_0 *a1, void *a2, void *a3);
void *sub_141541500(struct s_141541500_0 *a1, uint16_t a2, uint32_t a3);
void sub_141541560(uint32_t a1, void *a2, void *a3, uint64_t a4);
int32_t sub_1415415b0(void *a1, uint64_t a2, struct s_1415415b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_141541f40(struct s_1422ea210_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5);
uint64_t sub_141541fb0(struct s_141541fb0_0 *a1, struct s_141541fe0_1 *a2);
void *sub_141541fe0(void *a1, struct s_141541fe0_1 *a2);
uint64_t sub_141542020(struct class_1461ab6c0 *a1);
void sub_141542070(struct s_141542070_0 *a1);
void *sub_141542090(struct s_141542090_0 *a1, uint32_t a2);
int8_t sub_141542120(struct s_141542120_0 *a1);
int8_t sub_141542190(uint8_t a1);
uint64_t sub_1415421a0(uint8_t a1);
int8_t sub_1415421c0(uint8_t a1);
int32_t sub_141542240(struct s_141542240_0 *a1);

#ifdef __cplusplus
}
#endif

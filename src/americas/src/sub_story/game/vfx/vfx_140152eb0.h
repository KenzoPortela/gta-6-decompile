#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#define s_140152eb0_32 s_1400019e0_34
#define s_140152f10_0 s_140151590_0
#define s_1401533a0_33 s_140003730_35

#define FD_SLOTS_class_14650f7a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall;
struct class_14650f7a0_vtbl { FD_SLOTS_class_14650f7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f7a0_vtbl) == 104, "");
#define FD_SLOTS_class_146528770 FD_SLOTS_class_14650f7a0
struct class_146528770_vtbl { FD_SLOTS_class_146528770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528770_vtbl) == 104, "");
#define FD_SLOTS_class_146683730 FD_SLOTS_class_1465fb480
struct class_146683730_vtbl { FD_SLOTS_class_146683730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683730_vtbl) == 352, "");
#define FD_FIELDS_class_14650f7a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[23]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[2]; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[68]; \
            uint64_t f0xd8_64;  \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint8_t f0xec_8; \
            uint8_t f0xed_8; \
            uint8_t _pad_0xee[1]; \
            uint64_t f0xef_64; \
            uint32_t f0xf7_32; \
            uint8_t _pad_0xfb[4]; \
            uint64_t f0xff_64; \
            uint32_t f0x107_32; \
            uint8_t _pad_0x10b[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[58]; \
            uint16_t f0x4a_16; \
            uint8_t _pad1_0x4c[12]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[52]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[72]; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[8]; \
            uint16_t f0xf0_16; \
            uint8_t _pad1_0xf2[6]; \
            uint64_t f0xf8_64; \
            uint64_t f0x100_64; \
            uint16_t f0x108_16; \
            uint16_t f0x10a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[256]; \
            uint32_t f0x108_32; \
        }; \
    };
struct class_14650f7a0 { union { struct class_14650f7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f7a0 
#ifdef __cplusplus
int32_t class_146544090__vf11_off1(); struct class_14650f7a0 * class_146544090__vf0_off1(uint32_t a2); struct class_14650f7a0 * ctor_2(); uint64_t class_146544090__vf1_off1(); uint64_t class_146544090__vf4_off1(); uint64_t vf4(); void * class_146544090__vf5_off1(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f7a0) == 268, "");
#define FD_FIELDS_class_146528770 FD_FIELDS_class_14650f7a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10c[4]; \
            uint8_t f0x110_8; \
            uint8_t _pad_0x111[7]; \
            uint64_t f0x118_64;  \
            uint16_t f0x120_16; \
            uint16_t f0x122_16; \
            uint8_t _pad_0x124[4]; \
            uint8_t f0x128_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10c[20]; \
            uint32_t f0x120_32; \
        }; \
    };
struct class_146528770 { union { struct class_146528770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528770 
#ifdef __cplusplus
int32_t vf12(); int8_t vf11(); struct class_146528770 * ctor(); struct class_146528770 * vf0(uint32_t a2); uint64_t vf4(); uint64_t vf6(); void * sub_140593e30(); void * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528770) == 297, "");
#define FD_FIELDS_class_146683730 FD_FIELDS_class_1465fb480 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x53f6[2802]; \
            uint32_t f0x5ee8_32; \
            uint32_t f0x5eec_32; \
            uint64_t f0x5ef0_64; \
            uint32_t f0x5ef8_32; \
            uint32_t f0x5efc_32; \
            uint64_t f0x5f00_64; \
            uint32_t f0x5f08_32; \
            uint32_t f0x5f0c_32; \
            uint64_t f0x5f10_64; \
            uint32_t f0x5f18_32; \
            uint32_t f0x5f1c_32; \
            uint64_t f0x5f20_64; \
            uint32_t f0x5f28_32; \
            uint32_t f0x5f2c_32; \
            uint64_t f0x5f30_64; \
            uint8_t _pad_0x5f38[16]; \
            uint32_t f0x5f48_32; \
            uint32_t f0x5f4c_32; \
            uint64_t f0x5f50_64; \
            uint32_t f0x5f58_32; \
            uint32_t f0x5f5c_32; \
            uint64_t f0x5f60_64; \
            uint8_t _pad_0x5f68[168]; \
            uint32_t f0x6010_32; \
            uint32_t f0x6014_32; \
            uint8_t _pad_0x6018[120]; \
            uint64_t f0x6090_64; \
            uint8_t _pad_0x6098[120]; \
            uint64_t f0x6110_64; \
            uint8_t _pad_0x6118[120]; \
            uint64_t f0x6190_64; \
            uint8_t _pad_0x6198[120]; \
            uint64_t f0x6210_64; \
            uint8_t _pad_0x6218[120]; \
            uint64_t f0x6290_64; \
            uint8_t _pad_0x6298[120]; \
            uint64_t f0x6310_64; \
            uint8_t _pad_0x6318[120]; \
            uint64_t f0x6390_64; \
            uint8_t _pad_0x6398[120]; \
            uint64_t f0x6410_64; \
            uint8_t _pad_0x6418[120]; \
            uint64_t f0x6490_64; \
            uint8_t _pad_0x6498[120]; \
            uint64_t f0x6510_64; \
            uint8_t _pad_0x6518[120]; \
            uint64_t f0x6590_64; \
            uint8_t _pad_0x6598[120]; \
            uint64_t f0x6610_64; \
            uint8_t _pad_0x6618[120]; \
            uint64_t f0x6690_64; \
            uint8_t _pad_0x6698[120]; \
            uint64_t f0x6710_64; \
            uint8_t _pad_0x6718[120]; \
            uint64_t f0x6790_64; \
            uint8_t _pad_0x6798[96]; \
            uint32_t f0x67f8_32; \
            uint32_t f0x67fc_32; \
            uint64_t f0x6800_64; \
            uint32_t f0x6808_32; \
            uint32_t f0x680c_32; \
            uint64_t f0x6810_64; \
            uint32_t f0x6818_32; \
            uint32_t f0x681c_32; \
            uint64_t f0x6820_64;  \
            uint32_t f0x6828_32; \
            uint32_t f0x682c_32; \
            uint64_t f0x6830_64;  \
            uint8_t _pad_0x6838[1784]; \
            uint64_t f0x6f30_64; \
            uint8_t _pad_0x6f38[2]; \
            uint16_t f0x6f3a_16; \
            uint8_t _pad_0x6f3c[128]; \
            uint32_t f0x6fbc_32; \
            uint64_t f0x6fc0_64; \
            uint32_t f0x6fc8_32; \
            uint8_t _pad_0x6fcc[8]; \
            uint64_t f0x6fd4_64; \
            uint8_t _pad_0x6fdc[8]; \
            uint32_t f0x6fe4_32; \
            uint8_t _pad_0x6fe8[4]; \
            uint32_t f0x6fec_32; \
            uint8_t _pad_0x6ff0[12]; \
            uint32_t f0x6ffc_32; \
            uint8_t _pad_0x7000[8]; \
            uint64_t f0x7008_64; \
            uint8_t _pad_0x7010[2]; \
            uint8_t f0x7012_8; \
            uint8_t _pad_0x7013[45]; \
            uint64_t f0x7040_64; \
            uint32_t f0x7048_32; \
            uint8_t _pad_0x704c[4]; \
            uint64_t f0x7050_64; \
            uint32_t f0x7058_32; \
            uint8_t _pad_0x705c[4]; \
            uint64_t f0x7060_64; \
            uint32_t f0x7068_32; \
            uint8_t _pad_0x706c[4]; \
            uint64_t f0x7070_64; \
            uint32_t f0x7078_32; \
            uint8_t _pad_0x707c[4]; \
            uint64_t f0x7080_64; \
            uint32_t f0x7088_32; \
            uint8_t _pad_0x708c[4]; \
            uint64_t f0x7090_64; \
            uint32_t f0x7098_32; \
            uint8_t _pad_0x709c[4]; \
            uint64_t f0x70a0_64; \
            uint32_t f0x70a8_32; \
            uint8_t _pad_0x70ac[4]; \
            uint64_t f0x70b0_64; \
            uint32_t f0x70b8_32; \
            uint8_t _pad_0x70bc[4]; \
            uint64_t f0x70c0_64; \
            uint32_t f0x70c8_32; \
            uint8_t _pad_0x70cc[4]; \
            uint64_t f0x70d0_64; \
            uint32_t f0x70d8_32; \
            uint32_t f0x70dc_32; \
            uint64_t f0x70e0_64;  \
            uint32_t f0x70e8_32; \
            uint8_t _pad_0x70ec[4]; \
            uint64_t f0x70f0_64; \
            uint32_t f0x70f8_32; \
            uint8_t _pad_0x70fc[4]; \
            uint64_t f0x7100_64; \
            uint32_t f0x7108_32; \
            uint8_t _pad_0x710c[4]; \
            uint64_t f0x7110_64; \
            uint8_t _pad_0x7118[8]; \
            uint64_t f0x7120_64; \
            uint8_t _pad_0x7128[8]; \
            uint64_t f0x7130_64; \
            uint32_t f0x7138_32; \
            uint32_t f0x713c_32; \
            uint64_t f0x7140_64; \
            uint32_t f0x7148_32; \
            uint32_t f0x714c_32; \
            uint64_t f0x7150_64; \
            uint32_t f0x7158_32; \
            uint32_t f0x715c_32; \
            uint64_t f0x7160_64;  \
            uint32_t f0x7168_32; \
            uint32_t f0x716c_32; \
            uint64_t f0x7170_64;  \
            uint32_t f0x7178_32; \
            uint32_t f0x717c_32; \
            uint64_t f0x7180_64;  \
            uint32_t f0x7188_32; \
            uint32_t f0x718c_32; \
            uint64_t f0x7190_64;  \
            uint32_t f0x7198_32; \
            uint32_t f0x719c_32; \
            uint64_t f0x71a0_64; \
            uint32_t f0x71a8_32; \
            uint32_t f0x71ac_32; \
            uint64_t f0x71b0_64;  \
            uint32_t f0x71b8_32; \
            uint32_t f0x71bc_32; \
            uint64_t f0x71c0_64;  \
            uint32_t f0x71c8_32; \
            uint32_t f0x71cc_32; \
            uint64_t f0x71d0_64; \
            uint32_t f0x71d8_32; \
            uint32_t f0x71dc_32; \
            uint64_t f0x71e0_64;  \
            uint32_t f0x71e8_32; \
            uint32_t f0x71ec_32; \
            uint64_t f0x71f0_64;  \
            uint32_t f0x71f8_32; \
            uint32_t f0x71fc_32; \
            uint64_t f0x7200_64;  \
            uint32_t f0x7208_32; \
            uint32_t f0x720c_32; \
            uint64_t f0x7210_64; \
            uint32_t f0x7218_32; \
            uint32_t f0x721c_32; \
            uint64_t f0x7220_64; \
            uint32_t f0x7228_32; \
            uint32_t f0x722c_32; \
            uint64_t f0x7230_64; \
            uint32_t f0x7238_32; \
            uint32_t f0x723c_32; \
            uint64_t f0x7240_64; \
            uint8_t _pad_0x7248[696]; \
            uint64_t f0x7500_64; \
            uint8_t _pad_0x7508[112]; \
            uint32_t f0x7578_32; \
            uint8_t _pad_0x757c[16]; \
            uint64_t f0x758c_64; \
            uint8_t _pad_0x7594[20]; \
            uint64_t f0x75a8_64; \
            uint8_t _pad_0x75b0[112]; \
            uint32_t f0x7620_32; \
            uint8_t _pad_0x7624[16]; \
            uint64_t f0x7634_64; \
            uint8_t _pad_0x763c[20]; \
            uint64_t f0x7650_64; \
            uint8_t _pad_0x7658[112]; \
            uint32_t f0x76c8_32; \
            uint8_t _pad_0x76cc[16]; \
            uint64_t f0x76dc_64; \
            uint8_t _pad_0x76e4[20]; \
            uint64_t f0x76f8_64; \
            uint8_t _pad_0x7700[112]; \
            uint32_t f0x7770_32; \
            uint8_t _pad_0x7774[16]; \
            uint64_t f0x7784_64; \
            uint8_t _pad_0x778c[20]; \
            uint64_t f0x77a0_64; \
            uint8_t _pad_0x77a8[112]; \
            uint32_t f0x7818_32; \
            uint8_t _pad_0x781c[16]; \
            uint64_t f0x782c_64; \
            uint8_t _pad_0x7834[20]; \
            uint64_t f0x7848_64; \
            uint8_t _pad_0x7850[112]; \
            uint32_t f0x78c0_32; \
            uint8_t _pad_0x78c4[16]; \
            uint64_t f0x78d4_64; \
            uint8_t _pad_0x78dc[20]; \
            uint64_t f0x78f0_64; \
            uint8_t _pad_0x78f8[112]; \
            uint32_t f0x7968_32; \
            uint8_t _pad_0x796c[16]; \
            uint64_t f0x797c_64; \
            uint8_t _pad_0x7984[20]; \
            uint64_t f0x7998_64; \
            uint8_t _pad_0x79a0[112]; \
            uint32_t f0x7a10_32; \
            uint8_t _pad_0x7a14[16]; \
            uint64_t f0x7a24_64; \
            uint8_t _pad_0x7a2c[20]; \
            uint64_t f0x7a40_64; \
            uint8_t _pad_0x7a48[112]; \
            uint32_t f0x7ab8_32; \
            uint8_t _pad_0x7abc[16]; \
            uint64_t f0x7acc_64; \
            uint8_t _pad_0x7ad4[20]; \
            uint64_t f0x7ae8_64; \
            uint8_t _pad_0x7af0[112]; \
            uint32_t f0x7b60_32; \
            uint8_t _pad_0x7b64[16]; \
            uint64_t f0x7b74_64; \
            uint8_t _pad_0x7b7c[4]; \
            uint64_t f0x7b80_64;  \
            uint64_t f0x7b88_64;  \
            uint8_t _pad_0x7b90[32]; \
            uint64_t f0x7bb0_64; \
            uint32_t f0x7bb8_32; \
            uint8_t _pad_0x7bbc[108]; \
            uint64_t f0x7c28_64; \
            uint64_t f0x7c30_64; \
            uint8_t _pad_0x7c38[16]; \
            uint32_t f0x7c48_32; \
            uint8_t _pad_0x7c4c[32]; \
            uint32_t f0x7c6c_32; \
            uint32_t f0x7c70_32; \
            uint8_t f0x7c74_8; \
            uint8_t _pad_0x7c75[2]; \
            uint8_t f0x7c77_8; \
            uint8_t f0x7c78_8; \
            uint8_t _pad_0x7c79[3383]; \
            uint64_t f0x89b0_64; \
            uint8_t _pad_0x89b8[2048]; \
            uint64_t f0x91b8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x53f6[7139]; \
            uint64_t f0x6fd9_64; \
            uint8_t _pad1_0x6fe1[3211]; \
            uint64_t f0x7c6c_64; \
            uint32_t f0x7c74_32; \
        }; \
    };
struct class_146683730 { union { struct class_146683730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683730 
#ifdef __cplusplus
int32_t vf3(); struct class_146683730 * deleting_dtor(uint32_t a2); struct s_140196350_32 * vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3); uint64_t vf2(); uint64_t vf7(uint64_t a2, uint128_t a3); void dtor(); void vf18(uint32_t a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683730) == 37312, "");
struct s_140152eb0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152eb0_0) == 29, "");
struct s_140153160_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153160_32) == 36, "");
struct s_1401533a0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[44];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401533a0_32) == 261, "");
#define s_140153070_0 class_146528770
#define s_140152f10_32 class_146628a10
#define s_1401533a0_0 class_146683730

struct class_14650f7a0;
struct class_146535210;
struct s_140152eb0_0;
struct s_140151590_0;
#define s_140153070_0 class_146528770
struct class_146528770;
#define s_1401533a0_0 class_146683730
struct class_146683730;

extern const uint8_t g_14650f7a0[];
extern uint64_t g_1499aaf40;
extern uint32_t g_149e713e8;
extern uint64_t g_149e713f0;
extern uint64_t g_149e71428;
extern uint8_t g_14a9ecd60[];

void sub_140152eb0(struct s_140152eb0_0 *a1, uint8_t a2);
uint64_t sub_140152f10(struct s_140152f10_0 *a1, uint32_t a2, struct s_140153070_0 *a3);
void sub_140153070(struct s_140153070_0 *a1);
void sub_1401533a0(struct s_1401533a0_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

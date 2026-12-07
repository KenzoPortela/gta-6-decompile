#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#define s_14235e450_1 s_140008d40_0
#define s_14235db60_0 s_1401f48c0_0
#define s_14235c630_32 s_1412db420_34
#define s_14235d200_0 s_140003fc0_0
#define s_14235d4d0_1 s_140003fc0_0
#define s_14235da20_1 s_1413b6810_0
#define s_14235e5a0_16 s_140308c10_34
#define s_14235e5d0_1 s_140308c10_34
#define s_14235e5f0_32 s_1412db420_34
#define s_1401bd1f0_0 s_140008d40_0
#define s_1403c9020_0 s_140008d40_0
#define s_140e4f990_0 s_140004850_16
#define s_140e4fa00_0 s_140003340_34
#define s_140e4fa20_0 s_1407ecf30_0
#define s_141a59d10_0 s_140005030_32
#define s_145807270_0 s_140218690_34
#define s_14583bf60_0 s_140001830_35
#define s_1459027a0_0 s_1404bfe40_0
#define s_145a1efa0_0 s_14003aff0_32

#define FD_SLOTS_class_1461c01c0 \
    fn_t vf0_deleting_dtor;
struct class_1461c01c0_vtbl { FD_SLOTS_class_1461c01c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c01c0_vtbl) == 8, "");
#define FD_SLOTS_class_1461c0210 FD_SLOTS_class_146727710
struct class_1461c0210_vtbl { FD_SLOTS_class_1461c0210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c0210_vtbl) == 24, "");
#define FD_FIELDS_class_1461c01c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[164]; \
            uint64_t f0xb0_64; \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
            uint8_t _pad_0xba[2]; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint8_t _pad_0xd0[8]; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint64_t f0xe0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[172]; \
            uint32_t f0xb4_32; \
            uint16_t f0xb8_16; \
        }; \
    };
struct class_1461c01c0 { union { struct class_1461c01c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c01c0 
#ifdef __cplusplus
struct class_1461c01c0 * ctor(struct s_14236d7b0_34 *a2); struct class_1461c01c0 * deleting_dtor(uint32_t a2); void dtor(); void sub_1458c0e80(); void sub_1458c0e90();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c01c0) == 232, "");
#define FD_FIELDS_class_1461c0210 FD_FIELDS_class_146727710
struct class_1461c0210 { union { struct class_1461c0210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c0210 
#ifdef __cplusplus
struct class_1461c0210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c0210) == 248, "");
struct s_14235c630_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235c630_33) == 264, "");
struct s_14235d130_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235d130_1) == 64, "");
struct s_14235d460_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[2];
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235d460_1) == 240, "");
struct s_14235d650_1 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235d650_1) == 232, "");
struct s_14235d920_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[128];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235d920_1) == 176, "");
struct s_14235e5f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235e5f0_1) == 44, "");

struct class_1461c01c0;
struct class_1461c0210;
struct class_14659e650;
struct s_140008d40_0;
struct s_140008d40_0;
struct s_140004850_16;
struct s_140003340_34;
struct s_1407ecf30_0;
struct s_140005030_32;
struct s_141f6c160_0;
struct s_14235d130_1;
struct s_140003fc0_0;
struct s_14235d460_1;
struct s_140003fc0_0;
struct s_14235d650_1;
struct s_14235d920_1;
struct s_1413b6810_0;
struct s_1401f48c0_0;
struct s_140008d40_0;
struct s_140308c10_34;
struct s_140308c10_34;
struct s_14235e5f0_1;
struct s_140218690_34;
struct s_1458072c0_0;
struct s_140001830_35;
struct s_1404bfe40_0;
struct s_14591e5d0_0;
struct s_14003aff0_32;
struct s_145a1efc0_0;
struct s_145b8f820_0;

extern uint64_t g_146871150;
extern uint64_t g_146871498;
extern uint64_t g_146871660;
extern uint64_t g_1468718a8;
extern uint64_t g_146871990;
extern uint64_t g_146871c00;
extern uint64_t g_1468721c8;
extern uint64_t g_146872270;
extern uint64_t g_146872410;
extern uint64_t g_146872528;
extern uint64_t g_1468726a8;
extern uint64_t g_146872798;
extern uint64_t g_146872950;
extern uint64_t g_146872a48;
extern uint64_t g_146872b30;
extern uint64_t g_146872ca0;
extern uint64_t g_1468730d8;
extern uint8_t g_14751b180[];
extern uint8_t g_14751b190[];
extern uint8_t g_14751b191[];
extern uint8_t g_14751b192[];
extern uint8_t g_14751b193[];
extern uint8_t g_14751b194[];
extern uint8_t g_14751b195[];
extern uint8_t g_14751b196[];
extern uint8_t g_14751b197[];
extern uint8_t g_14751b198[];
extern uint8_t g_14751b199[];
extern uint8_t g_14751b19a[];
extern uint8_t g_14751b19b[];
extern uint8_t g_14751b19c[];
extern uint8_t g_14751b19d[];
extern uint8_t g_14751b19e[];
extern uint8_t g_14751b19f[];
extern uint8_t g_14751d390[];
extern uint8_t g_14751d3a0[];
extern uint8_t g_14751d3a1[];
extern uint8_t g_14751d3a2[];
extern uint8_t g_14751d3a3[];
extern uint8_t g_14751d3a4[];
extern uint8_t g_14751d3a5[];
extern uint8_t g_14751d3a6[];
extern uint8_t g_14751d3a7[];
extern uint8_t g_14751d3a8[];
extern uint8_t g_14751d3a9[];
extern uint8_t g_14751d3aa[];
extern uint8_t g_14751d3ab[];
extern uint8_t g_14751d3ac[];
extern uint8_t g_14751d3ad[];
extern uint8_t g_14751d3ae[];
extern uint8_t g_14751d3af[];
extern uint8_t g_14751e4a0[];
extern uint8_t g_14751e4b0[];
extern uint8_t g_14751e4b1[];
extern uint8_t g_14751e4b2[];
extern uint8_t g_14751e4b3[];
extern uint8_t g_14751e4b4[];
extern uint8_t g_14751e4b5[];
extern uint8_t g_14751e4b6[];
extern uint8_t g_14751e4b7[];
extern uint8_t g_14751e4b8[];
extern uint8_t g_14751e4b9[];
extern uint8_t g_14751e4ba[];
extern uint8_t g_14751e4bb[];
extern uint8_t g_14751e4bc[];
extern uint8_t g_14751e4bd[];
extern uint8_t g_14751e4be[];
extern uint8_t g_14751e4bf[];
extern uint8_t g_147526580[];
extern uint8_t g_149ff00b8[];
extern uint32_t g_149ff00bc;
extern uint64_t g_149ff00c0;
extern uint32_t g_149ff00c8;
extern uint32_t g_149ff00d8;
extern uint8_t g_149ff8331[];
extern uint8_t g_149ff8332[];
extern uint8_t g_149ff8333[];
extern uint8_t g_149ff8334[];
extern uint8_t g_149ff8335[];
extern uint8_t g_149ff8336[];
extern uint8_t g_149ff8337[];
extern uint8_t g_149ff8338[];
extern uint8_t g_149ff8339[];
extern uint8_t g_149ff833a[];
extern uint8_t g_149ff833b[];
extern uint8_t g_149ff833c[];
extern uint8_t g_149ff833d[];
extern uint8_t g_149ff833e[];
extern uint8_t g_149ff833f[];
extern uint8_t g_14a019c41[];
extern uint8_t g_14a019c42[];
extern uint8_t g_14a019c43[];
extern uint8_t g_14a019c44[];
extern uint8_t g_14a019c45[];
extern uint8_t g_14a019c46[];
extern uint8_t g_14a019c47[];
extern uint8_t g_14a019c48[];
extern uint8_t g_14a019c49[];
extern uint8_t g_14a019c4a[];
extern uint8_t g_14a019c4b[];
extern uint8_t g_14a019c4c[];
extern uint8_t g_14a019c4d[];
extern uint8_t g_14a019c4e[];
extern uint8_t g_14a019c4f[];
extern uint32_t g_14ab45ec0;
extern uint32_t g_14ab45ec4;
extern uint64_t g_14ab45ec8;
extern uint32_t g_14ab45ee0;
extern uint32_t g_14ab464d8;
extern uint16_t g_14ab46532;
extern uint16_t g_14ab46542;

void sub_14235c630(void);
uint64_t sub_14235c920(void);
void sub_14235cd10(void);
int32_t sub_14235d0b0(void);
void sub_14235d0e0(void);
struct s_145b8f820_0 *sub_14235d0f0(void);
void sub_14235d120(uint64_t a1, struct s_145b8f820_0 *a2);
void sub_14235d130(uint64_t a1, struct s_14235d130_1 *a2);
void sub_14235d200(struct s_14235d200_0 *a1);
struct class_14659e650 *sub_14235d390(void);
struct s_145807270_0 *sub_14235d3a0(void);
struct class_14659e650 *sub_14235d3d0(void);
struct s_1458072c0_0 *sub_14235d3e0(void);
void sub_14235d410(uint64_t a1, struct s_1458072c0_0 *a2);
struct class_14659e650 *sub_14235d420(void);
struct s_141a59d10_0 *sub_14235d430(void);
void sub_14235d460(uint64_t a1, struct s_14235d460_1 *a2);
struct class_14659e650 *sub_14235d4c0(void);
void sub_14235d4d0(uint64_t a1, struct s_14235d4d0_1 *a2);
struct class_14659e650 *sub_14235d600(void);
struct s_141f6c160_0 *sub_14235d610(void);
void sub_14235d640(uint64_t a1, struct s_141f6c160_0 *a2);
void sub_14235d650(uint64_t a1, struct s_14235d650_1 *a2);
struct class_14659e650 *sub_14235d6b0(void);
struct s_140e4f990_0 *sub_14235d6c0(void);
struct class_14659e650 *sub_14235d700(void);
struct s_140e4f990_0 *sub_14235d710(void);
void sub_14235d740(uint64_t a1, struct s_140e4f990_0 *a2);
struct class_14659e650 *sub_14235d750(void);
struct s_140e4fa00_0 *sub_14235d760(void);
void sub_14235d790(uint64_t a1, struct s_140e4fa00_0 *a2);
struct class_14659e650 *sub_14235d7a0(void);
void *sub_14235d7b0(void);
void sub_14235d7e0(uint64_t a1, void *a2);
void *sub_14235d7f0(void *a1);
struct class_14659e650 *sub_14235d830(void);
void *sub_14235d840(void);
void sub_14235d870(uint64_t a1, void *a2);
struct class_14659e650 *sub_14235d880(void);
struct s_140e4fa20_0 *sub_14235d890(void);
void sub_14235d8c0(uint64_t a1, struct s_140e4fa20_0 *a2);
void sub_14235d8d0(uint64_t a1, struct class_1461c0210 *a2);
void *sub_14235d8e0(void);
void sub_14235d910(uint64_t a1, void *a2);
void sub_14235d920(uint64_t a1, struct s_14235d920_1 *a2);
struct class_14659e650 *sub_14235d9c0(void);
struct s_145a1efc0_0 *sub_14235d9d0(void);
void sub_14235da00(uint64_t a1, struct s_145a1efc0_0 *a2);
struct class_14659e650 *sub_14235da10(void);
void sub_14235da20(uint64_t a1, struct s_14235da20_1 *a2);
struct class_14659e650 *sub_14235da80(void);
struct s_14591e5d0_0 *sub_14235da90(void);
uint64_t sub_14235dac0(uint64_t a1, struct s_1403c9020_0 *a2);
struct class_14659e650 *sub_14235dad0(void);
struct s_145a1efa0_0 *sub_14235dae0(void);
void sub_14235db10(uint64_t a1, struct s_145a1efa0_0 *a2);
struct class_14659e650 *sub_14235db20(void);
struct s_1459027a0_0 *sub_14235db30(void);
void sub_14235db60(struct s_14235db60_0 *a1);
struct s_1401bd1f0_0 *sub_14235e410(void);
void sub_14235e440(uint64_t a1, struct s_1401bd1f0_0 *a2);
uint64_t sub_14235e450(uint64_t a1, struct s_14235e450_1 *a2);
struct class_14659e650 *sub_14235e480(void);
struct s_14583bf60_0 *sub_14235e490(void);
void sub_14235e4c0(void *a1, uint32_t a2);
struct s_14235e5a0_16 *sub_14235e5a0(void);
uint128_t sub_14235e5d0(uint128_t a1, struct s_14235e5d0_1 *a2);
void sub_14235e5f0(uint64_t a1, struct s_14235e5f0_1 *a2);

#ifdef __cplusplus
}
#endif

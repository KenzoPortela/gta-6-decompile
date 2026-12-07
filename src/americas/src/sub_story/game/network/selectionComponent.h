#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a2e920_0 s_14050c330_0
#define s_142a2eb70_0 s_14050c330_0
#define s_142a2ecf0_32 s_14050c330_0
#define s_142a2f040_0 s_14050c330_0
#define s_142a2f910_0 s_14050c330_0
#define s_142a2fb10_0 s_14050c330_0
#define s_142a301a0_0 s_14050c330_0
#define s_142a2f430_1 s_140591190_1
#define s_142a2eca0_0 s_140597ea0_1
#define s_142a2e820_2 s_140086830_43
#define s_142a2e920_32 s_142964d80_0
#define s_142a2ea40_0 s_142a2bf60_0
#define s_142a2ea40_32 s_140592fb0_34
#define s_142a2ead0_0 s_142a2bf60_0
#define s_142a2ead0_32 s_140592fb0_34
#define s_142a2ecc0_32 s_142a2eb70_32
#define s_142a2f040_32 s_140592fb0_34
#define s_142a2f160_32 s_142964d80_0
#define s_142a2f430_32 s_140592fb0_34
#define s_142a2f430_33 s_14002cb00_32
#define s_142a2f580_1 s_1402693c0_0
#define s_142a2f8a0_1 s_1400535c0_34
#define s_142a2f910_32 s_140592fb0_34
#define s_142a2ff80_1 s_140487030_32
#define s_142a301b0_0 s_140955430_41
#define s_141502c50_0 s_14148ff70_34
#define s_14230a510_0 s_140669d40_32
#define s_144f21d00_0 s_14050c330_0
#define s_14583f7b0_0 s_140004b40_0

#define FD_SLOTS_class_1463177e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463177e0_vtbl { FD_SLOTS_class_1463177e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463177e0_vtbl) == 64, "");
#define FD_FIELDS_class_1463177e0
struct class_1463177e0 { union { struct class_1463177e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463177e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463177e0) == 8, "");
struct s_142a2e820_0 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[128];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[4];
    uint8_t f0x185_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a2e820_0) == 390, "");
struct s_142a2eb70_32 {
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a2eb70_32) == 796, "");
struct s_142a2ecf0_0 {
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[4];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[32];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a2ecf0_0) == 784, "");
#define s_142a2fb80_0 class_1463127c0
#define s_142a2f900_0 class_146314590
#define s_142a30160_0 class_146314590
#define s_142a301b0_1 class_146314590
#define s_142a2f6f0_0 class_1463149a0
#define s_142a2e9e0_0 class_146314fe0

struct class_146310470;
struct class_1463127c0;
struct class_146314590;
struct class_1463149a0;
struct class_14659e650;
struct s_14148ff70_34;
struct s_140669d40_32;
struct s_142a2e820_0;
struct s_140086830_43;
struct s_14050c330_0;
#define s_142a2e9e0_0 class_146314fe0
struct class_146314fe0;
struct s_142a2bf60_0;
struct s_142a2bf60_0;
struct s_14050c330_0;
struct s_140597ea0_1;
struct s_142a2ecf0_0;
struct s_14050c330_0;
struct s_140591190_1;
struct s_1402693c0_0;
struct s_1400535c0_34;
#define s_142a2f900_0 class_146314590
struct class_146314590;
struct s_14050c330_0;
struct s_140487030_32;
struct s_14050c330_0;
struct s_140955430_41;
struct s_14050c330_0;
struct s_140004b40_0;

extern const uint8_t g_146314590[];
extern const uint8_t g_1463148f0[];
extern const uint8_t g_146314900[];
extern const uint8_t g_146314910[];
extern const uint8_t g_146314920[];
extern const uint8_t g_146314930[];
extern const uint8_t g_146317380[];
extern const uint8_t g_1463173c0[];
extern const uint8_t g_146317720[];
extern const uint8_t g_146317760[];
extern const uint8_t g_1463177a0[];
extern const uint8_t g_1463177e0[];
extern const uint8_t g_146317820[];
extern const uint8_t g_146317870[];
extern uint64_t g_146975408;
extern uint32_t g_146975738;
extern uint32_t g_146975a98;
extern uint64_t g_146975b70;
extern uint32_t g_146975dc8;
extern uint8_t g_1469782b0[];
extern uint64_t g_147bc7ec0;

void *sub_142a2e820(struct s_142a2e820_0 *a1, void *a2, struct s_142a2e820_2 *a3);
void sub_142a2e920(struct s_142a2e920_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_142a2e9e0(struct s_142a2e9e0_0 *a1);
int32_t sub_142a2ea40(struct s_142a2ea40_0 *a1);
int32_t sub_142a2ead0(struct s_142a2ead0_0 *a1);
void sub_142a2eb70(struct s_142a2eb70_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_142a2eca0(struct s_142a2eca0_0 *a1);
int8_t sub_142a2ecc0(struct s_142a2eca0_0 *a1);
void sub_142a2ecf0(struct s_142a2ecf0_0 *a1, struct s_141502c50_0 *a2, uint32_t a3);
void sub_142a2edd0(struct s_142a2eca0_0 *a1, uint32_t a2, uint8_t a3);
void *sub_142a2ee20(void);
int8_t sub_142a2ee30(uint64_t a1, void *a2);
void *sub_142a2ee70(uint64_t a1, void *a2);
void *sub_142a2ee90(uint64_t a1, void *a2);
void *class_1463177e0__vf1(uint64_t a1, void *a2);
void sub_142a2eed0(void *a1);
void sub_142a2eee0(void *a1);
int8_t class_1463177e0__vf0(uint64_t a1, void *a2);
int8_t sub_142a2ef20(uint32_t a1);
void sub_142a2ef50(void *a1);
int8_t sub_142a2ef60(uint64_t a1, void *a2);
void *sub_142a2efa0(uint64_t a1, void *a2);
void sub_142a2efc0(void *a1);
void *sub_142a2efd0(void *a1);
void sub_142a2f010(void *a1);
uint64_t sub_142a2f020(uint64_t a1, uint32_t a2);
void sub_142a2f040(struct s_142a2f040_0 *a1, int32_t a2);
int8_t sub_142a2f160(struct s_142a2eca0_0 *a1);
void sub_142a2f190(void *a1, uint8_t a2);
struct s_14583f7b0_0 *sub_142a2f1a0(struct s_144f21d00_0 *a1);
struct class_1463149a0 *sub_142a2f1d0(void *a1, uint32_t a2);
struct class_1463149a0 *sub_142a2f210(void *a1, uint32_t a2);
struct class_1463149a0 *sub_142a2f250(void *a1, uint32_t a2);
struct class_1463149a0 *sub_142a2f290(void *a1, uint32_t a2);
struct class_1463149a0 *sub_142a2f2d0(void *a1, uint32_t a2);
int8_t class_1463149a0__vf3(uint64_t a1, void *a2);
void *class_1463149a0__vf4(uint64_t a1, void *a2);
void *sub_142a2f3c0(uint64_t a1, void *a2);
int32_t class_1463149a0__vf6(void);
uint64_t sub_142a2f690(uint64_t a1);
int32_t sub_142a2f6f0(struct class_1463149a0 *a1);
int8_t class_146317720__vf0(uint64_t a1, void *a2);
void *class_146317720__vf1(uint64_t a1, void *a2);
void *sub_142a2f860(uint64_t a1, void *a2);
void sub_142a2f880(void *a1);
void sub_142a2f890(void *a1);
int32_t sub_142a2f8a0(void *a1, struct s_142a2f8a0_1 *a2);
void sub_142a2f900(struct s_142a2f900_0 *a1, void *a2);
int8_t sub_142a2f910(struct s_142a2f910_0 *a1, void *a2);
int8_t class_146317870__vf0(uint64_t a1, void *a2);
void *class_146317870__vf1(uint64_t a1, void *a2);
void sub_142a2fa80(void *a1);
int8_t class_146317820__vf0(uint64_t a1, void *a2);
void *class_146317820__vf1(uint64_t a1, void *a2);
void sub_142a2faf0(struct s_14230a510_0 *a1, uint32_t a2);
void sub_142a2fb10(struct class_1463149a0 *a1, uint32_t a2, uint64_t a3);
void sub_142a2fb80(struct class_1463127c0 *a1, uint8_t a2);
int8_t sub_142a2fbe0(uint64_t a1, void *a2);
void *sub_142a2fc10(uint64_t a1, void *a2);
void *sub_142a2fc30(uint64_t a1, void *a2);
void sub_142a2fc50(void *a1);
void sub_142a2fc60(void *a1);
int8_t sub_142a2fc70(uint32_t a1);
int8_t sub_142a2fca0(uint64_t a1, void *a2);
void *sub_142a2fcd0(uint64_t a1, void *a2);
void sub_142a2fcf0(void *a1);
void sub_142a2fd00(void *a1);
void sub_142a2fd10(void *a1);
int8_t sub_142a2fd20(uint32_t a1);
int8_t class_1463127c0__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_1463127c0__vf2(void);
void *class_1463127c0__vf4(uint64_t a1, void *a2);
struct class_14659e650 *class_146314590__vf2(void);
struct class_146314590 *sub_142a2fdd0(void);
void sub_142a2fe00(uint64_t a1, struct class_146314590 *a2);
void sub_142a2fe10(uint64_t a1, struct class_146310470 *a2);
void sub_142a2fe20(struct class_146310470 *a1);
uint64_t sub_142a2feb0(void *a1, uint32_t a2);
uint64_t sub_142a2fef0(void *a1, uint32_t a2);
uint64_t sub_142a2ff00(void *a1, uint32_t a2);
uint64_t sub_142a2ff10(void *a1, uint32_t a2);
uint64_t sub_142a2ff20(void *a1, uint32_t a2);
int8_t class_146314590__vf3(uint64_t a1, void *a2);
void *class_146314590__vf4(uint64_t a1, void *a2);
void sub_142a30160(struct class_146314590 *a1);
void sub_142a301a0(struct s_142a301a0_0 *a1, uint8_t a2);
void sub_142a301b0(struct s_142a301b0_0 *a1, struct class_146314590 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

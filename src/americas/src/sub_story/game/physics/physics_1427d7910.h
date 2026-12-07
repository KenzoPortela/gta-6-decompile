#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#define s_1427d7d00_32 s_1406385c0_0
#define s_1427d7d70_0 s_1406385c0_0
#define s_1427d7f00_0 s_1406385c0_0
#define s_1427d7f30_0 s_1406385c0_0
#define s_1427d7970_32 s_14001a900_38
#define s_1427d7970_33 s_140014c20_0
#define s_1427d7ba0_32 s_14001a900_38
#define s_1427d7ba0_33 s_140014c20_0
#define s_1427d7eb0_0 s_14004a9e0_33
#define s_1427d8800_32 s_14012ac20_32
#define s_1427d89b0_32 s_140004ce0_1

#define FD_SLOTS_class_1462f1420 FD_SLOTS_class_14658e6c0
struct class_1462f1420_vtbl { FD_SLOTS_class_1462f1420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1420_vtbl) == 200, "");
#define FD_FIELDS_class_1462f1420 FD_FIELDS_class_14658e6c0
struct class_1462f1420 { union { struct class_1462f1420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f1420 
#ifdef __cplusplus
struct class_1462f1420 * ctor(); void vf8(); void vf8(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1420) == 408, "");
struct s_1427d8120_32 {
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
    uint32_t f0x494_32;
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d8120_32) == 1180, "");
struct s_1427d8620_32 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d8620_32) == 1172, "");
struct s_1427d89b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d89b0_1) == 32, "");
#define s_1427d7ff0_0 class_1462f1920
#define s_1427d8070_0 class_1462f1920
#define s_1427d8120_0 class_1462f1920
#define s_1427d86c0_0 class_1462f1920
#define s_1427d8910_0 class_1462f1920
#define s_1427d89b0_0 class_1462f1920
#define s_1427d8ae0_0 class_1462f1920

struct class_1462f1420;
struct class_1462f1920;
struct s_1406385c0_0;
struct s_14004a9e0_33;
struct s_1406385c0_0;
struct s_1406385c0_0;
#define s_1427d86c0_0 class_1462f1920
struct class_1462f1920;
#define s_1427d8910_0 class_1462f1920
struct class_1462f1920;
#define s_1427d89b0_0 class_1462f1920
struct class_1462f1920;
struct s_1427d89b0_1;
#define s_1427d8ae0_0 class_1462f1920
struct class_1462f1920;

extern const uint8_t g_146750bd8[];
extern uint32_t g_146919f20;
extern uint8_t g_1478ac1c8[];
extern uint32_t g_1478ac338;
extern uint32_t g_1478ac33c;
extern uint32_t g_1478ac340;
extern uint8_t g_1478ac344[];
extern uint32_t g_14aad5d4c;

int8_t class_1462f1920__vf1(uint64_t a1, void *a2);
void *class_1462f1920__vf2(uint64_t a1, void *a2);
void sub_1427d7d00(void);
void sub_1427d7d50(void *a1);
void sub_1427d7d60(void);
int8_t sub_1427d7d70(struct s_1427d7d70_0 *a1, uint8_t a2);
int8_t sub_1427d7eb0(struct s_1427d7eb0_0 *a1, uint8_t a2);
int32_t sub_1427d7f00(struct s_1427d7f00_0 *a1);
int32_t sub_1427d7f30(struct s_1427d7f30_0 *a1);
uint64_t sub_1427d7ff0(struct class_1462f1920 *a1);
uint64_t sub_1427d8070(struct class_1462f1920 *a1);
uint64_t sub_1427d8120(struct class_1462f1920 *a1);
uint64_t sub_1427d8340(struct class_1462f1920 *a1);
uint64_t sub_1427d8350(struct class_1462f1920 *a1);
uint64_t sub_1427d8370(void *a1, uint32_t a2);
void sub_1427d85f0(void *a1, void *a2);
void sub_1427d8600(void *a1, uint32_t a2);
void sub_1427d8610(void *a1, uint32_t a2);
uint64_t sub_1427d8620(struct class_1462f1920 *a1);
__regs_t sub_1427d86c0(struct s_1427d86c0_0 *a1, uint32_t a2);
int8_t sub_1427d8800(void);
void sub_1427d8850(void *a1, void *a2);
void sub_1427d8900(struct class_1462f1920 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_1427d8910(struct s_1427d8910_0 *a1, void *a2);
int32_t sub_1427d8990(void);
uint64_t sub_1427d89b0(struct s_1427d89b0_0 *a1, struct s_1427d89b0_1 *a2);
struct class_1462f1920 *sub_1427d8ad0(struct class_1462f1920 *a1, void *a2);
uint64_t sub_1427d8ae0(struct s_1427d8ae0_0 *a1);
void sub_1427d8b30(void *a1);

#ifdef __cplusplus
}
#endif

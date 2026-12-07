#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#define s_1403a93e0_33 s_140070be0_32
#define s_1403a93e0_34 s_140070be0_33
#define s_1403a8f50_32 s_140001550_32
#define s_1403a8f50_34 s_140003a10_33
#define s_1403a8f50_35 s_14001a000_35
#define s_1403a8f50_36 s_140003a10_33
#define s_1403a8f50_37 s_14008df00_32
#define s_1403a93e0_0 s_140014c20_0
#define s_1403a93e0_32 s_14018d010_32
#define s_1403a93e0_35 s_140057960_0
#define s_1403a93e0_36 s_140006c10_32
#define s_1403a93e0_37 s_140006c10_32
#define s_1403a93e0_38 s_140006c10_32
#define s_1403a93e0_39 s_140006c10_32
#define s_1403a93e0_40 s_140006c10_32

#define FD_SLOTS_class_1463dd9c0 FD_SLOTS_class_1463dd810
struct class_1463dd9c0_vtbl { FD_SLOTS_class_1463dd9c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dd9c0_vtbl) == 184, "");
#define FD_FIELDS_class_1463dd9c0 FD_FIELDS_class_1463dd810 \
    uint8_t _pad_0x7b0[3696]; \
    uint8_t f0x1620_8; \
    uint8_t _pad_0x1621[1887]; \
    uint8_t f0x1d80_8; \
    uint8_t _pad_0x1d81[1887]; \
    uint8_t f0x24e0_8; \
    uint8_t _pad_0x24e1[1887]; \
    uint8_t f0x2c40_8; \
    uint8_t _pad_0x2c41[1887]; \
    uint8_t f0x33a0_8; \
    uint8_t _pad_0x33a1[1887]; \
    uint8_t f0x3b00_8; \
    uint8_t _pad_0x3b01[1887]; \
    uint8_t f0x4260_8; \
    uint8_t _pad_0x4261[1887]; \
    uint8_t f0x49c0_8; \
    uint8_t _pad_0x49c1[31]; \
    uint64_t f0x49e0_64; \
    uint32_t f0x49e8_32; \
    uint32_t f0x49ec_32; \
    uint32_t f0x49f0_32; \
    uint32_t f0x49f4_32; \
    uint32_t f0x49f8_32; \
    uint32_t f0x49fc_32; \
    uint32_t f0x4a00_32; \
    uint8_t f0x4a04_8; \
    uint8_t f0x4a05_8; \
    uint8_t f0x4a06_8; \
    uint8_t f0x4a07_8; \
    uint8_t f0x4a08_8; \
    uint8_t f0x4a09_8; \
    uint8_t f0x4a0a_8; \
    uint8_t f0x4a0b_8; \
    uint8_t _pad_0x4a0c[20];
struct class_1463dd9c0 { union { struct class_1463dd9c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dd9c0 
#ifdef __cplusplus
int32_t vf22(struct s_14082f580_1 *a2); int8_t vf17(); struct class_1463dd9c0 * ctor(uint64_t a2); struct class_1463dd9c0 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); uint64_t vf15(); void vf11();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dd9c0) == 18976, "");
struct s_1403a8f50_33 {
    uint8_t _pad_0x0[169432];
    uint32_t f0x295d8_32;
    uint8_t _pad_0x295dc[4];
    uint64_t f0x295e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8f50_33) == 169448, "");
#define s_1403a9160_0 class_1466d16a0
#define s_1403a91e0_0 class_1466d16a0

struct class_1463dd810;
struct class_1463dd9c0;
struct class_1466d16a0;

extern uint32_t g_146dcc3a4;
extern uint8_t g_146dcc3a8[];
extern uint8_t g_146dcc3b0[];
extern uint8_t g_146dcc3b8[];
extern uint64_t g_148527b08;
extern uint64_t g_1485f9bb0;
extern uint8_t g_1485f9bb8[];
extern uint64_t g_1485f9bc8;
extern uint64_t g_1485f9be8;
extern uint8_t g_149dd8f65;
extern uint8_t g_149dd8f66[];
extern v256_t g_14a92d520;
extern v256_t g_14a92d540;
extern v256_t g_14a92d560;
extern uint8_t g_14a92ea2b[];
extern uint8_t g_14a92ea50[];
extern uint8_t g_14a92ea54[];
extern uint8_t g_14a92ea60[];
extern uint8_t g_14a92ea70[];
extern uint8_t g_14a92eaa0[];
extern uint8_t g_14a92eaab[];
extern uint8_t g_14a92ead0[];
extern uint8_t g_14a92ead4[];
extern uint8_t g_14a92ead5[];
extern uint8_t g_14a92eae0[];
extern uint8_t g_14a92eaf0[];
extern uint8_t g_14a92fa80[];
extern uint32_t g_14a92fa84;
extern uint8_t g_14a92faf0[];

void sub_1403a8f50(void);
void sub_1403a9030(void);
struct class_1463dd9c0 *sub_1403a9070(void);
void sub_1403a9080(void);
void sub_1403a90e0(void);
void sub_1403a9100(void);
void sub_1403a9130(void);
void sub_1403a9210(void);
int32_t sub_1403a9250(void);
void sub_1403a92a0(void);
void sub_1403a93e0(struct class_1463dd810 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1411013a0_1 s_1400b2010_0
#define s_141101430_32 s_1400b2010_0
#define s_141101670_32 s_1400b2010_0
#define s_1411013e0_0 s_14018e5b0_0
#define s_141101430_0 s_14018e5b0_0
#define s_141101670_0 s_14018e5b0_0
#define s_141101670_33 s_14018e5b0_35
#define s_141101430_33 s_1411013a0_32
#define s_1411013e0_16 s_140bbe290_0
#define s_1411013e0_32 s_140001440_32
#define s_1411013e0_33 s_140bbe290_0
#define s_141101430_34 s_1401906a0_34
#define s_141101670_35 s_140836870_32
#define s_141101670_36 s_140001440_32
#define s_141101670_37 s_140003c30_33
#define s_141101670_38 s_1401906a0_34
#define s_141101670_39 s_1401279b0_32

#define FD_SLOTS_class_14662c5d0 FD_SLOTS_class_1461d2110
struct class_14662c5d0_vtbl { FD_SLOTS_class_14662c5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662c5d0_vtbl) == 288, "");
#define FD_FIELDS_class_14662c5d0 FD_FIELDS_class_1461d2110
struct class_14662c5d0 { union { struct class_14662c5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662c5d0 
#ifdef __cplusplus
int32_t vf1(); int8_t vf29(); struct class_14662c5d0 * ctor(uint64_t a2); struct class_14662c5d0 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void vf2(); void vf30();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662c5d0) == 1640, "");
struct s_1411013a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411013a0_32) == 28, "");
#define s_1411013a0_0 class_1465fb480
#define s_141101670_34 class_1465fb480

struct class_14662c5d0;
#define s_1411013a0_0 class_1465fb480
struct class_1465fb480;
struct s_1400b2010_0;

extern uint8_t g_149e2eb60[];
extern uint8_t g_149e2eb6c;
extern uint8_t g_149e2eb70[];
extern uint8_t g_149e2eb7c;

int8_t sub_1411013a0(struct s_1411013a0_0 *a1, struct s_1411013a0_1 *a2);
void sub_1411013e0(struct class_14662c5d0 *a1);
void sub_141101430(struct class_14662c5d0 *a1, uint128_t a2, float a3);
void sub_141101670(struct class_14662c5d0 *a1);

#ifdef __cplusplus
}
#endif

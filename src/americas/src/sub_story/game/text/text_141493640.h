#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_141493e10_38 s_1402b7250_1
#define s_141493670_32 s_140068730_0
#define s_141493670_33 s_140002320_36
#define s_141493670_34 s_1400019e0_34
#define s_141493830_0 s_1408af2b0_33
#define s_141493b20_1 s_1400947e0_0
#define s_141493b20_32 s_140001440_34
#define s_141493b20_33 s_1410211a0_32
#define s_141493b20_34 s_140a13cf0_32
#define s_141493b20_36 s_14060db70_36
#define s_141493b20_37 s_1402ca680_2
#define s_141493e10_32 s_140001440_34
#define s_141493e10_33 s_1400027a0_34
#define s_141493e10_36 s_14000b5b0_33
#define s_141493e10_37 s_140047cc0_0
#define s_141493e10_39 s_1400aee10_36
#define s_141494180_32 s_140004330_32

#define FD_SLOTS_class_1466620a0 FD_SLOTS_class_1465f6400
struct class_1466620a0_vtbl { FD_SLOTS_class_1466620a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466620a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466620a0 FD_FIELDS_class_1465f6400
struct class_1466620a0 { union { struct class_1466620a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466620a0 
#ifdef __cplusplus
int32_t vf1(); int32_t vf3(int32_t a2, uint32_t a3); struct class_1466620a0 * ctor(); struct class_1466620a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466620a0) == 3888, "");
struct s_141493b20_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493b20_35) == 24, "");
struct s_141493e10_34 {
    uint8_t _pad_0x0[5577];
    uint8_t f0x15c9_8;
    uint8_t _pad_0x15ca[702];
    uint64_t f0x1888_64;
    uint8_t _pad_0x1890[752];
    uint64_t f0x1b80_64;
    uint8_t _pad_0x1b88[96];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493e10_34) == 7152, "");
struct s_141493e10_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493e10_40) == 2288, "");
#define s_141493e10_35 class_1464029b0
#define s_141493670_0 class_1466620a0
#define s_141493b20_0 class_1466620a0

struct class_1466620a0;
struct s_1408af2b0_33;
struct s_1400947e0_0;

extern uint32_t g_1476d1fcc;
extern uint32_t g_1476d1fd0;

void sub_141493670(struct class_1466620a0 *a1);
void sub_141493830(struct s_141493830_0 *a1, void *a2, uint64_t a3);
int8_t sub_141493b20(struct class_1466620a0 *a1, struct s_141493b20_1 *a2);
int32_t sub_141493e10(void *a1, uint32_t a2);
int32_t sub_141494180(uint32_t a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1427d3ee0_1 s_14050c330_0
#define s_1427d3f70_1 s_14050c330_0
#define s_1427d39e0_32 s_14148ff70_34
#define s_1427d39c0_0 s_14150e570_0
#define s_1427d3f30_0 s_14150e570_0
#define s_1427d3f70_0 s_14150e570_0
#define s_1427d3fc0_0 s_14150e570_0
#define s_1427d2de0_0 s_140686420_32
#define s_1427d31e0_0 s_1402adf50_33
#define s_1427d3480_0 s_141670470_0
#define s_1427d3600_0 s_141670470_0
#define s_1427d39e0_0 s_1427d3600_0
#define s_1427d3920_32 s_140c01100_33
#define s_1427d40a0_1 s_140590fa0_0
#define s_1427d4100_0 s_1427d40e0_32
#define s_1427d41d0_32 s_140001550_32
#define s_1427d41d0_33 s_140001550_33
#define s_140591110_0 s_14050c330_0
#define s_140b844a0_0 s_14050c330_0
#define s_1411cf320_0 s_14050c330_0

#define FD_SLOTS_class_1462f38b8 FD_SLOTS_class_146187b70
struct class_1462f38b8_vtbl { FD_SLOTS_class_1462f38b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38b8_vtbl) == 16, "");
#define FD_SLOTS_class_1462f38c8 FD_SLOTS_class_146187b70
struct class_1462f38c8_vtbl { FD_SLOTS_class_1462f38c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38c8_vtbl) == 16, "");
#define FD_SLOTS_class_1462f38d8 FD_SLOTS_class_146187b70
struct class_1462f38d8_vtbl { FD_SLOTS_class_1462f38d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38d8_vtbl) == 16, "");
#define FD_SLOTS_class_1462f6e90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6;
struct class_1462f6e90_vtbl { FD_SLOTS_class_1462f6e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6e90_vtbl) == 56, "");
#define FD_SLOTS_class_1462f6e50 FD_SLOTS_class_1462f6e90
struct class_1462f6e50_vtbl { FD_SLOTS_class_1462f6e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6e50_vtbl) == 56, "");
#define FD_FIELDS_class_1462f38b8 FD_FIELDS_class_146187b70
struct class_1462f38b8 { union { struct class_1462f38b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f38b8 
#ifdef __cplusplus
int32_t vf1(); struct class_1462f38b8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38b8) == 4232, "");
#define FD_FIELDS_class_1462f38c8 FD_FIELDS_class_146187b70
struct class_1462f38c8 { union { struct class_1462f38c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f38c8 
#ifdef __cplusplus
int8_t vf1(); struct class_1462f38c8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38c8) == 4232, "");
#define FD_FIELDS_class_1462f38d8 FD_FIELDS_class_146187b70
struct class_1462f38d8 { union { struct class_1462f38d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f38d8 
#ifdef __cplusplus
struct class_1462f38d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38d8) == 4232, "");
#define FD_FIELDS_class_1462f6e90 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1462f6e90 { union { struct class_1462f6e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f6e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6e90) == 56, "");
#define FD_FIELDS_class_1462f6e50 FD_FIELDS_class_1462f6e90 \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1462f6e50 { union { struct class_1462f6e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f6e50 
#ifdef __cplusplus
struct class_1462f6e50 * deleting_dtor(uint32_t a2); void * vf2(void *a2); void vf5(struct s_14050c330_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6e50) == 64, "");
struct s_1427d3110_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d3110_16) == 24, "");
struct s_1427d38f0_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[2];
    uint8_t f0x122_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d38f0_0) == 291, "");
struct s_1427d40e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d40e0_0) == 12, "");
struct s_1427d40e0_32 {
    uint8_t _pad_0x0[289];
    uint8_t f0x121_8;
    uint8_t _pad_0x122[2];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d40e0_32) == 293, "");
struct s_1427d4100_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[112];
    uint8_t f0x148_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d4100_1) == 329, "");
#define s_1427d33f0_0 class_1462f2250
#define s_1427d3890_0 class_1462f2250
#define s_1427d3920_0 class_1462f2250

struct class_1462f2250;
struct class_1462f2340;
struct class_1462f38b8;
struct class_1462f38c8;
struct class_1462f38d8;
struct class_1462f6d60;
struct class_1462f6e50;
struct class_1462f6e90;
struct class_146316cb0;
struct class_14659e650;
struct s_14050c330_0;
struct s_140593400_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_140686420_32;
struct s_1427d3110_16;
struct s_1402adf50_33;
#define s_1427d33f0_0 class_1462f2250
struct class_1462f2250;
struct s_141670470_0;
struct s_141670470_0;
struct s_1427d38f0_0;
struct s_14150e570_0;
struct s_141670470_0;
struct s_14050c330_0;
struct s_14150e570_0;
struct s_14150e570_0;
struct s_14050c330_0;
struct s_14150e570_0;
struct s_140590fa0_0;
struct s_1427d40e0_0;
struct s_1427d40e0_32;
struct s_1427d4100_1;

extern const uint8_t g_1462f38b8[];
extern const uint8_t g_1462f38c8[];
extern const uint8_t g_1462f38d8[];
extern const uint8_t g_1462f6e50[];
extern const uint8_t g_1462f6e90[];
extern const uint8_t g_1462f6ed0[];
extern const uint8_t g_146316de0[];
extern uint32_t g_14691a838;
extern uint32_t g_14691aae0;
extern uint64_t g_14691aba8;
extern uint32_t g_14691abb8;
extern uint32_t g_14691ac50;
extern uint32_t g_14691ac78;
extern uint64_t g_14691ace8;
extern uint64_t g_14691ad68;
extern uint32_t g_14691ad78;
extern uint8_t g_1478af9b8[];
extern uint32_t g_1478af9bc;
extern uint64_t g_1478af9c0;
extern uint32_t g_1478af9c8;

void sub_1427d2840(uint64_t a1, struct class_146316cb0 *a2);
struct class_14659e650 *class_1462f6e50__vf6(void);
struct class_1462f6e50 *sub_1427d29e0(void);
void sub_1427d2a30(uint64_t a1, struct class_1462f6e50 *a2);
void sub_1427d2a60(uint64_t a1, struct class_1462f6e90 *a2);
int8_t class_1462f6e90__vf0(uint64_t a1, void *a2);
void *class_1462f6e90__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1462f6e90__vf6(void);
void sub_1427d2b00(void *a1);
int8_t class_1462f6e50__vf0(uint64_t a1, void *a2);
void *class_1462f6e50__vf1(uint64_t a1, void *a2);
void sub_1427d2cb0(void *a1);
void sub_1427d2cc0(uint64_t a1, struct class_1462f6d60 *a2);
void *class_1462f6d60__vf2(uint64_t a1, void *a2);
int8_t sub_1427d2de0(struct s_1427d2de0_0 *a1);
void sub_1427d31a0(struct s_140593400_0 *a1, uint32_t a2);
void sub_1427d31d0(void);
void *sub_1427d31e0(struct s_1427d31e0_0 *a1);
uint64_t sub_1427d33f0(struct s_1427d33f0_0 *a1);
struct class_1462f2250 *sub_1427d3470(struct class_1462f2250 *a1, void *a2);
void sub_1427d3480(struct s_1427d3480_0 *a1, struct s_140591110_0 *a2);
void sub_1427d35a0(void *a1);
uint64_t sub_1427d3600(struct s_1427d3600_0 *a1);
void sub_1427d3890(struct class_1462f2250 *a1, void *a2);
int8_t sub_1427d38f0(struct s_1427d38f0_0 *a1);
void sub_1427d3920(struct class_1462f2250 *a1, void *a2, void *a3, uint8_t a4);
int32_t sub_1427d39c0(struct s_1427d39c0_0 *a1, void *a2, uint32_t a3);
int32_t sub_1427d39e0(struct s_1427d39e0_0 *a1, uint32_t a2, void *a3, uint32_t a4);
void sub_1427d3e80(void *a1);
int32_t sub_1427d3ee0(void *a1, struct s_1427d3ee0_1 *a2);
void sub_1427d3f30(struct s_1427d3f30_0 *a1, struct s_140b844a0_0 *a2, uint32_t a3);
void sub_1427d3f70(struct s_1427d3f70_0 *a1, struct s_1427d3f70_1 *a2, uint32_t a3);
void sub_1427d3fc0(struct s_1427d3fc0_0 *a1, struct s_140b844a0_0 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6);
void sub_1427d40a0(uint64_t a1, struct s_1427d40a0_1 *a2);
struct s_1427d40e0_0 *sub_1427d40e0(struct s_1427d40e0_0 *a1, struct s_1427d4100_1 *a2);
int32_t sub_1427d4100(struct s_1427d4100_0 *a1, struct s_1427d4100_1 *a2, uint32_t a3);
void *sub_1427d4160(void *a1);
void *class_1462f2250__vf2(uint64_t a1, void *a2);
void sub_1427d41c0(void *a1);
uint64_t sub_1427d41d0(uint64_t a1, uint64_t a2);
void sub_1427d4290(void);
void sub_1427d42d0(void *a1);
int8_t class_1462f2340__vf1(uint64_t a1, void *a2);
void sub_1427d4350(void *a1);
int8_t sub_1427d4360(uint32_t a1);
void sub_1427d4390(void *a1);
void *class_1462f2340__vf2(uint64_t a1, void *a2);
void *class_1462f2340__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_1462f2340__vf24(void);
void sub_1427d4450(void *a1);

#ifdef __cplusplus
}
#endif

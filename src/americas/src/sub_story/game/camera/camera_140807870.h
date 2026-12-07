#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#define s_140807870_0 s_1400552e0_1
#define s_140807870_33 s_1401179a0_0
#define s_140807870_34 s_1401179a0_0
#define s_140808300_1 s_1401179a0_0
#define s_140807870_35 s_1400f9670_36
#define s_140808580_1 s_140808190_1
#define s_140808300_32 s_140001550_32
#define s_140808300_33 s_140003a10_33
#define s_140bb1390_0 s_14086eb70_0
#define s_140d6aeb0_0 s_1400552e0_1
#define s_14245e150_0 s_1400552e0_1

#define FD_SLOTS_class_1461d8840 FD_SLOTS_class_146307460 \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25;
struct class_1461d8840_vtbl { FD_SLOTS_class_1461d8840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8840_vtbl) == 208, "");
#define FD_SLOTS_class_1461d8938 FD_SLOTS_class_1466c7160
struct class_1461d8938_vtbl { FD_SLOTS_class_1461d8938 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8938_vtbl) == 8, "");
#define FD_FIELDS_class_1461d8840 FD_FIELDS_class_146307460 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x52[22]; \
            uint64_t f0x68_64; \
            union { uint64_t f0x70_64; double f0x70_f64; }; \
            uint64_t f0x78_64;  \
            union { uint64_t f0x80_64; double f0x80_f64; }; \
            union { uint64_t f0x88_64; double f0x88_f64; }; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x52[70]; \
            uint64_t f0x98_64; \
        }; \
    };
struct class_1461d8840 { union { struct class_1461d8840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8840 
#ifdef __cplusplus
struct class_1461d8840 * ctor(); struct class_1461d8840 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8840) == 160, "");
#define FD_FIELDS_class_1461d8938 FD_FIELDS_class_1466c7160
struct class_1461d8938 { union { struct class_1461d8938_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8938 
#ifdef __cplusplus
struct class_1461d8938 * ctor(); struct class_1461d8938 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8938) == 1640, "");
struct s_140807870_32 {
    uint8_t _pad_0x0[128];
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807870_32) == 144, "");
struct s_140807af0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    union { uint64_t f0x80_64; double f0x80_f64; };
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807af0_0) == 160, "");
struct s_140808190_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808190_1) == 25, "");
struct s_140808260_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808260_0) == 56, "");
#define s_140807fe0_0 class_1461da120
#define s_1408080a0_0 class_1461da120
#define s_140808120_0 class_1461da120
#define s_1408081e0_0 class_1461da120
#define s_140807b80_32 class_146628a10
#define s_140807c60_32 class_146628a10
#define s_1408085d0_32 class_146628a10

struct class_1461d8840;
struct class_1461d8910;
struct class_1461d8938;
struct class_1461da120;
struct class_1461da2d0;
struct class_146307460;
struct s_1400552e0_1;
struct s_140807af0_0;
struct s_140808190_1;
struct s_140808260_0;
struct s_1401179a0_0;
struct s_140808190_1;
struct s_14086eb70_0;
struct s_1400552e0_1;
struct s_1400552e0_1;

extern const uint8_t g_1461d8910[];
extern const uint8_t g_1461d8938[];
extern const uint8_t g_1461d8940[];
extern const uint8_t g_1461da120[];
extern const uint8_t g_1461da2d0[];
extern const uint8_t g_146307460[];
extern uint64_t g_1475a0bf8;
extern uint64_t g_1475a0ea0;
extern uint64_t g_1475a0ec8;

void sub_140807870(struct s_140807870_0 *a1, double a2);
void sub_140807af0(struct s_140807af0_0 *a1);
void sub_140807b30(void *a1);
uint64_t sub_140807b70(void *a1, uint32_t a2);
void sub_140807fb0(struct class_146307460 *a1);
uint64_t sub_140807fe0(struct class_1461da120 *a1);
void sub_140808030(void *a1, struct class_1461d8840 *a2);
void sub_1408080a0(struct class_1461da120 *a1);
void sub_140808120(struct class_1461da120 *a1);
void sub_140808190(struct s_140d6aeb0_0 *a1, struct s_140808190_1 *a2, void *a3);
uint64_t sub_1408081d0(struct s_140d6aeb0_0 *a1, uint32_t a2);
void sub_1408081e0(struct class_1461da120 *a1);
void sub_140808260(struct s_140808260_0 *a1, void *a2);
void sub_140808300(struct s_14245e150_0 *a1, struct s_140808300_1 *a2, double a3, double a4);
void sub_140808580(struct s_140bb1390_0 *a1, struct s_140808580_1 *a2, void *a3);
uint64_t sub_1408085c0(struct s_140bb1390_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

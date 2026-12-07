#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#define s_140ddf470_33 s_14023cbc0_0
#define s_140ddf8d0_0 s_14023cbc0_0
#define s_140ddf8d0_32 s_1402443d0_33
#define s_140ddf1f0_0 s_140667370_0
#define s_140ddef10_32 s_1407cef40_32
#define s_140ddedd0_33 s_140081150_36
#define s_140ddedd0_34 s_140001140_32
#define s_140ddef10_1 s_14007c4d0_32
#define s_140ddef10_34 s_14000c2f0_34
#define s_140ddeff0_32 s_140081150_36
#define s_140ddf470_32 s_140ddf020_32
#define s_140ddf020_33 s_14025e1e0_0
#define s_140ddf090_32 s_1401aded0_32
#define s_140ddf090_34 s_14033a030_0
#define s_140ddf1f0_2 s_14001b020_1
#define s_140ddfb10_32 s_14023d9c0_32

#define FD_SLOTS_class_1463cdf90 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1463cdf90_vtbl { FD_SLOTS_class_1463cdf90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdf90_vtbl) == 144, "");
#define FD_SLOTS_class_14671dde8 FD_SLOTS_class_14671b038
struct class_14671dde8_vtbl { FD_SLOTS_class_14671dde8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dde8_vtbl) == 16, "");
#define FD_FIELDS_class_1463cdf90 FD_FIELDS_class_14671af50
struct class_1463cdf90 { union { struct class_1463cdf90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdf90 
#ifdef __cplusplus
void * vf17(void *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdf90) == 48, "");
#define FD_FIELDS_class_14671dde8 FD_FIELDS_class_14671b038 \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64;
struct class_14671dde8 { union { struct class_14671dde8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dde8 
#ifdef __cplusplus
struct class_14671dde8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dde8) == 112, "");
struct s_140ddecd0_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddecd0_32) == 124, "");
struct s_140ddecd0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[17];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddecd0_33) == 90, "");
struct s_140ddedd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddedd0_32) == 16, "");
struct s_140ddef10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddef10_33) == 276, "");
struct s_140ddf020_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[40];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddf020_32) == 136, "");
struct s_140ddf090_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddf090_33) == 208, "");
struct s_140ddfb10_0 {
    uint8_t _pad_0x0[2856];
    uint8_t f0xb28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddfb10_0) == 2857, "");
#define s_140ddf470_34 class_1463cdad0
#define s_140dded90_0 class_1463cdd50
#define s_140ddef10_0 class_1463cdd50
#define s_140ddf470_0 class_1463cdf90
#define s_140ddf1f0_32 class_146628a10
#define s_140ddedd0_0 class_146685d60

struct class_1463cdf90;
struct class_1466851e0;
struct class_146685d60;
struct class_14671dde8;
#define s_140dded90_0 class_1463cdd50
struct class_1463cdd50;
#define s_140ddef10_0 class_1463cdd50
struct class_1463cdd50;
struct s_14007c4d0_32;
struct s_140667370_0;
struct s_14001b020_1;
struct s_14023cbc0_0;
struct s_140ddfb10_0;

extern uint8_t g_146d82758[];

void sub_140dded90(struct s_140dded90_0 *a1);
void *sub_140ddeea0(void *a1);
uint64_t class_1463cdd50__vf5(void);
void sub_140ddef10(struct s_140ddef10_0 *a1, struct s_140ddef10_1 *a2);
void *sub_140ddeff0(struct class_1463cdf90 *a1, void *a2);
void sub_140ddf090(void);
uint64_t sub_140ddf1f0(struct s_140ddf1f0_0 *a1, uint64_t a2, struct s_140ddf1f0_2 *a3);
void sub_140ddf470(struct class_1463cdf90 *a1, void *a2);
int32_t sub_140ddf8d0(struct s_140ddf8d0_0 *a1, uint32_t a2, uint32_t a3, struct class_14671dde8 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9);
void sub_140ddfb10(struct s_140ddfb10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/control/control_1423379f0.h"
#define s_14233c770_1 s_14000b810_32
#define s_14233c790_1 s_1400ba990_41
#define s_14233c7b0_32 s_140218690_34
#define s_14233cfc0_1 s_14073c5a0_2

#define FD_SLOTS_class_1461b5d70 FD_SLOTS_class_14619e6c8
struct class_1461b5d70_vtbl { FD_SLOTS_class_1461b5d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5d70_vtbl) == 16, "");
#define FD_SLOTS_class_1461b5d80 FD_SLOTS_class_1461aa920
struct class_1461b5d80_vtbl { FD_SLOTS_class_1461b5d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5d80_vtbl) == 16, "");
#define FD_SLOTS_class_1461b5d90 FD_SLOTS_class_1461aa930
struct class_1461b5d90_vtbl { FD_SLOTS_class_1461b5d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5d90_vtbl) == 16, "");
#define FD_SLOTS_class_1461b5da0 FD_SLOTS_class_1461aa940
struct class_1461b5da0_vtbl { FD_SLOTS_class_1461b5da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5da0_vtbl) == 16, "");
#define FD_SLOTS_class_1461b5db0 FD_SLOTS_class_1461aa950 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1461b5db0_vtbl { FD_SLOTS_class_1461b5db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5db0_vtbl) == 40, "");
#define FD_FIELDS_class_1461b5d70 FD_FIELDS_class_14619e6c8
struct class_1461b5d70 { union { struct class_1461b5d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5d70 
#ifdef __cplusplus
struct class_1461b4fa0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5d70) == 992, "");
#define FD_FIELDS_class_1461b5d80 FD_FIELDS_class_1461aa920 \
    uint8_t _pad_0x78[72]; \
    uint64_t f0xc0_64; \
    uint8_t _pad_0xc8[16]; \
    uint16_t f0xd8_16; \
    uint8_t _pad_0xda[6]; \
    uint64_t f0xe0_64;  \
    uint64_t f0xe8_64;  \
    uint8_t _pad_0xf0[16]; \
    uint64_t f0x100_64;
struct class_1461b5d80 { union { struct class_1461b5d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5d80 
#ifdef __cplusplus
struct class_1461b4fa0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5d80) == 264, "");
#define FD_FIELDS_class_1461b5d90 FD_FIELDS_class_1461aa930 \
    uint8_t _pad_0x70[72]; \
    uint64_t f0xb8_64; \
    uint8_t _pad_0xc0[16]; \
    uint16_t f0xd0_16; \
    uint8_t _pad_0xd2[6]; \
    uint64_t f0xd8_64;  \
    uint64_t f0xe0_64;  \
    uint8_t _pad_0xe8[16]; \
    uint64_t f0xf8_64;
struct class_1461b5d90 { union { struct class_1461b5d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5d90 
#ifdef __cplusplus
struct class_1461b4fa0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5d90) == 256, "");
#define FD_FIELDS_class_1461b5da0 FD_FIELDS_class_1461aa940 \
    uint8_t _pad_0x68[72]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16]; \
    uint16_t f0xc8_16; \
    uint8_t _pad_0xca[6]; \
    uint64_t f0xd0_64;  \
    uint64_t f0xd8_64;  \
    uint8_t _pad_0xe0[16]; \
    uint64_t f0xf0_64;
struct class_1461b5da0 { union { struct class_1461b5da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5da0 
#ifdef __cplusplus
struct class_1461b4fa0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5da0) == 248, "");
#define FD_FIELDS_class_1461b5db0 FD_FIELDS_class_1461aa950 \
    uint8_t _pad_0x60[72]; \
    uint64_t f0xa8_64; \
    uint8_t _pad_0xb0[16]; \
    uint16_t f0xc0_16; \
    uint8_t _pad_0xc2[6]; \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64;  \
    uint8_t _pad_0xd8[16]; \
    uint64_t f0xe8_64;
struct class_1461b5db0 { union { struct class_1461b5db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5db0 
#ifdef __cplusplus
struct class_1461b4fa0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5db0) == 240, "");
struct s_14233d020_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233d020_0) == 24, "");

struct class_1461b4f60;
struct class_1461b4fa0;
struct class_1461b5aa0;
struct class_1461b5af0;
struct class_1461b5c70;
struct class_1461b5d70;
struct class_1461b5d80;
struct class_1461b5d90;
struct class_1461b5da0;
struct class_1461b5db0;
struct class_1461b6ca0;
struct class_1461bb960;
struct class_14659e650;
struct s_14000b810_32;
struct s_1400ba990_41;
struct s_14073c5a0_2;
struct s_14233d020_0;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_1461b5af0[];
extern const uint8_t g_1461b5c70[];
extern const uint8_t g_1461b5d70[];
extern const uint8_t g_1461b5d80[];
extern const uint8_t g_1461b5d90[];
extern const uint8_t g_1461b5da0[];
extern const uint8_t g_1461b5db0[];
extern uint32_t g_1468639f8;
extern uint64_t g_1468642e8;
extern uint64_t g_146864c70;
extern uint32_t g_146864ec8;
extern uint8_t g_14686a7a8[];
extern uint8_t g_14686a7ac[];
extern uint8_t g_14686a7b0[];
extern uint8_t g_14686a7b4[];
extern uint8_t g_14686a7b8[];
extern uint8_t g_14686a7bc[];
extern uint8_t g_14686a7c0[];

int8_t class_1461b4740__vf3(uint64_t a1, void *a2);
void *class_1461b4740__vf4(uint64_t a1, void *a2);
void sub_14233c3d0(void *a1);
uint64_t sub_14233c3e0(void *a1, uint32_t a2);
uint64_t sub_14233c420(void *a1, uint32_t a2);
uint64_t sub_14233c430(void *a1, uint32_t a2);
uint64_t sub_14233c440(void *a1, uint32_t a2);
uint64_t sub_14233c450(void *a1, uint32_t a2);
struct class_14659e650 *class_1461b4fa0__vf2(void);
int8_t class_1461b4fa0__vf3(uint64_t a1, void *a2);
void *class_1461b4fa0__vf4(uint64_t a1, void *a2);
void *sub_14233c500(uint64_t a1, void *a2);
int8_t class_1461b4f60__vf0(uint64_t a1, void *a2);
void *class_1461b4f60__vf1(uint64_t a1, void *a2);
void *sub_14233c5d0(uint64_t a1, void *a2);
void sub_14233c5f0(void *a1);
void sub_14233c600(void *a1);
void sub_14233c610(void *a1);
int8_t sub_14233c620(uint32_t a1);
int8_t class_1461b47f0__vf0(uint64_t a1, void *a2);
void sub_14233c680(void *a1);
void *class_1461b47f0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1461b5af0__vf2(void);
int8_t class_1461b5af0__vf3(uint64_t a1, void *a2);
void *class_1461b5af0__vf4(uint64_t a1, void *a2);
struct s_14233c770_1 *class_1461b5af0__vf22(uint64_t a1, struct s_14233c770_1 *a2);
uint64_t sub_14233c7d0(uint64_t a1, uint32_t a2);
uint64_t sub_14233c7f0(uint64_t a1, uint32_t a2);
uint64_t sub_14233c810(uint64_t a1, uint32_t a2);
int8_t class_1461b5c70__vf3(uint64_t a1, void *a2);
void *class_1461b5c70__vf4(uint64_t a1, void *a2);
uint64_t sub_14233d020(struct s_14233d020_0 *a1);
int8_t class_1461bb960__vf0(uint64_t a1, void *a2);
void *class_1461bb960__vf1(uint64_t a1, void *a2);
void *class_1461b5aa0__vf1(uint64_t a1, void *a2);
void sub_14233d100(void *a1);
void sub_14233d110(void *a1);
int8_t class_1461b5aa0__vf0(uint64_t a1, void *a2);
void *sub_14233d180(uint32_t a1);
void sub_14233d1c0(void *a1);
uint64_t sub_14233d1d0(uint64_t a1, uint32_t a2);
uint64_t sub_14233d1f0(uint64_t a1, uint32_t a2);
uint64_t sub_14233d210(uint64_t a1, uint32_t a2);
uint64_t class_1461b5af0__vf33(uint64_t a1, uint32_t a2);
struct class_1461b5c70 *sub_14233d250(void *a1, uint32_t a2);
struct class_1461b5c70 *sub_14233d290(void *a1, uint32_t a2);
struct class_1461b5c70 *sub_14233d2d0(void *a1, uint32_t a2);
struct class_1461b5c70 *sub_14233d310(void *a1, uint32_t a2);
struct class_1461b5c70 *sub_14233d350(void *a1, uint32_t a2);
int8_t class_1461b6ca0__vf3(uint64_t a1, void *a2);
void *class_1461b6ca0__vf4(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

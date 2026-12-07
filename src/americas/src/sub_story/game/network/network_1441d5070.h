#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141ba1440.h"
#define s_1441d5a10_0 s_140301520_0
#define s_1441d5070_0 s_1404e0f50_0
#define s_1441d5a20_0 s_1404e0f50_0
#define s_1441d5070_32 s_1408a0000_0
#define s_1441d5070_33 s_140007b80_0
#define s_1441d5070_35 s_140007b80_0
#define s_1441d57f0_0 s_140005030_32
#define s_1441d5b30_1 s_1441d57f0_0
#define s_1441d5b30_33 s_140150ab0_32

#define FD_SLOTS_class_1465b5230 FD_SLOTS_class_1465b5218 \
    fn_t vf2;
struct class_1465b5230_vtbl { FD_SLOTS_class_1465b5230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5230_vtbl) == 24, "");
#define FD_SLOTS_class_1465b59e0 FD_SLOTS_class_1465b5218 \
    fn_t vf2;
struct class_1465b59e0_vtbl { FD_SLOTS_class_1465b59e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b59e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b5230 FD_FIELDS_class_1465b5218 \
    uint8_t _pad_0x3a[6]; \
    union { uint64_t f0x40_64; struct class_1465b5230 *f0x40_p; };
struct class_1465b5230 { union { struct class_1465b5230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5230 
#ifdef __cplusplus
struct class_1465b5230 * ctor(uint64_t a2); struct class_1465b5230 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5230) == 72, "");
#define FD_FIELDS_class_1465b59e0 FD_FIELDS_class_1465b5218 \
    uint8_t _pad_0x3a[6]; \
    union { uint64_t f0x40_64; struct class_1465b59e0 *f0x40_p; }; \
    uint64_t f0x48_64;
struct class_1465b59e0 { union { struct class_1465b59e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b59e0 
#ifdef __cplusplus
struct class_1465b59e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b59e0) == 80, "");
struct s_1441d5070_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d5070_34) == 24, "");
struct s_1441d5070_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d5070_36) == 24, "");
struct s_1441d5b30_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d5b30_0) == 320, "");
struct s_1441d5b30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d5b30_32) == 32, "");
struct s_1441d5b30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d5b30_34) == 24, "");

struct class_1465b5230;
struct class_1465b59e0;
struct s_1404e0f50_0;
struct s_140005030_32;
struct s_140301520_0;
struct s_1404e0f50_0;
struct s_1441d5b30_0;
struct s_140005030_32;

extern const uint8_t g_1465b5230[];
extern const uint8_t g_1465b59e0[];
extern uint32_t g_149a36c64;
extern uint32_t g_149a36c9c;
extern uint64_t g_149a3cc80;
extern uint64_t g_149a3cc88;
extern uint64_t g_149a3cca0;
extern uint64_t g_149a3cca8;
extern uint8_t g_149a3d268;
extern uint8_t g_149a3d3b0;
extern uint8_t g_149a3d4f8;
extern uint8_t g_149a3d640;
extern uint8_t g_149a3d788;
extern uint8_t g_149a3d8d0;
extern uint8_t g_149a3da18;
extern uint8_t g_149a3db60;
extern uint8_t g_149a3dca8;
extern uint8_t g_149a3ddf0;
extern uint8_t g_149a3df38;
extern uint8_t g_149a3e080;
extern uint8_t g_149a3e1c8;
extern uint8_t g_149a3e310;
extern uint8_t g_149a3e458;
extern uint8_t g_149a3e5a0;
extern uint8_t g_149a3e6e8;
extern uint8_t g_149a3e830;
extern uint8_t g_149a3e978;
extern uint8_t g_149a3eac0;
extern uint8_t g_149a3ec08;
extern uint8_t g_149a3ed50;
extern uint8_t g_149a3ee98;
extern uint8_t g_149a3efe0;
extern uint8_t g_149a3f128;
extern uint8_t g_149a3f270;
extern uint8_t g_149a3f3b8;
extern uint8_t g_149a3f500;
extern uint8_t g_149a3f648;
extern uint8_t g_149a3f790;
extern uint8_t g_149a3f8d8;

uint64_t sub_1441d5070(struct s_1441d5070_0 *a1, uint64_t a2, uint16_t a3, uint32_t a4);
void sub_1441d57f0(struct s_1441d57f0_0 *a1);
void sub_1441d5a10(struct s_1441d5a10_0 *a1);
void sub_1441d5a20(struct s_1441d5a20_0 *a1);
int32_t class_1465b59e0__vf2(void);
int32_t class_1465b5230__vf2(void);
void sub_1441d5b00(void *a1);
void sub_1441d5b30(struct s_1441d5b30_0 *a1, struct s_1441d5b30_1 *a2);

#ifdef __cplusplus
}
#endif

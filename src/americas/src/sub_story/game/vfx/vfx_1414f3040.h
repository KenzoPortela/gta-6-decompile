#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#define s_1414f3540_0 s_1414f3040_0
#define s_1414f3040_1 s_1400155c0_1
#define s_1414f31a0_33 s_140004ce0_1
#define s_1414f31a0_34 s_1401004e0_37
#define s_1414f34a0_32 s_140001550_32
#define s_1414f34a0_33 s_140003a10_33
#define s_1414f34a0_34 s_140003fc0_33
#define s_1414f3540_33 s_14020bbd0_32

#define FD_SLOTS_class_14636b4e0 FD_SLOTS_class_14636a0d0 \
    fn_t vf63__purecall; \
    fn_t vf64; \
    fn_t vf65; \
    fn_t vf66; \
    fn_t vf67; \
    fn_t vf68; \
    fn_t vf69; \
    fn_t vf70; \
    fn_t vf71;
struct class_14636b4e0_vtbl { FD_SLOTS_class_14636b4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636b4e0_vtbl) == 576, "");
#define FD_SLOTS_class_14636d8a0 FD_SLOTS_class_14636b4e0
struct class_14636d8a0_vtbl { FD_SLOTS_class_14636d8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636d8a0_vtbl) == 576, "");
#define FD_SLOTS_class_14636fe50 FD_SLOTS_class_1466e5550
struct class_14636fe50_vtbl { FD_SLOTS_class_14636fe50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fe50_vtbl) == 48, "");
#define FD_FIELDS_class_14636b4e0 FD_FIELDS_class_14636a0d0 \
    uint8_t _pad_0x16[2]; \
    uint32_t f0x18_32;
struct class_14636b4e0 { union { struct class_14636b4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636b4e0 
#ifdef __cplusplus
int32_t vf70(struct class_1463711e0 *a2); int8_t vf59(); int8_t vf67(); int8_t vf68(uint32_t a2); struct class_14636b4e0 * ctor(void *a2); uint64_t vf60(struct s_1416fcf60_0 *a2); void * vf26(void *a2); void * vf55(void *a2); void * vf56(void *a2); void * vf57(void *a2); void * vf58(void *a2); void dtor(); void vf61(struct s_141657f70_0 *a2); void vf64();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636b4e0) == 28, "");
#define FD_FIELDS_class_14636d8a0 FD_FIELDS_class_14636b4e0 \
    uint8_t _pad_0x1c[20];
struct class_14636d8a0 { union { struct class_14636d8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636d8a0 
#ifdef __cplusplus
int32_t vf8(struct s_1401013c0_1 *a2); struct class_14636d8a0 * ctor(void *a2); struct class_14636d8a0 * vf4(); struct class_146371300 * vf54(); struct s_14025cfe0_0 * vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11); struct s_1416fc720_0 * vf65(struct s_1416fc720_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636d8a0) == 48, "");
#define FD_FIELDS_class_14636fe50 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12]; \
    uint32_t f0xb0_32; \
    uint8_t f0xb4_8; \
    uint8_t _pad_0xb5[3]; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4];
struct class_14636fe50 { union { struct class_14636fe50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fe50 
#ifdef __cplusplus
struct class_14636f820 * vf1(); struct class_14636fe50 * ctor(); struct class_14636fe50 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fe50) == 192, "");
struct s_1414f3040_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3040_0) == 16, "");
struct s_1414f31a0_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[30];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f31a0_32) == 97, "");
struct s_1414f31a0_35 {
    uint8_t _pad_0x0[1168];
    uint64_t f0x490_64;
    uint16_t f0x498_16;
    uint16_t f0x49a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f31a0_35) == 1180, "");
struct s_1414f31a0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1228];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f31a0_36) == 1288, "");
struct s_1414f3540_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3540_32) == 80, "");
#define s_1414f31a0_0 class_1465cf8b0

struct class_14636a0d0;
struct class_14636b4e0;
struct class_14636d8a0;
struct class_14636f820;
struct class_14636fe50;
struct class_14659e650;
struct class_1465cf8b0;
struct s_1414f3040_0;
struct s_1400155c0_1;
struct s_1414f3040_0;

extern const uint8_t g_14636a0d0[];
extern const uint8_t g_14636b4e0[];
extern const uint8_t g_14636d8a0[];
extern const uint8_t g_14636f820[];
extern uint64_t g_146a14c80;
extern uint64_t g_146dd5910;

void sub_1414f3040(struct s_1414f3040_0 *a1, struct s_1414f3040_1 *a2, void *a3);
void sub_1414f31a0(struct class_1465cf8b0 *a1);
struct class_14659e650 *class_14636fe50__vf5(void);
struct class_14659e650 *class_1466e5520__vf5(void);
void sub_1414f3540(struct s_1414f3540_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1413edb60_16 s_1400016d0_33
#define s_1413edac0_32 s_1413eda10_32
#define s_1413edac0_33 s_141226600_0
#define s_1413edb60_0 s_1408e44d0_0
#define s_1413edd10_32 s_140221a80_32
#define s_1413edd10_33 s_1404f25f0_34
#define s_1413edd10_34 s_140084350_38

#define FD_SLOTS_class_1465bf610 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bf610_vtbl { FD_SLOTS_class_1465bf610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf610_vtbl) == 112, "");
#define FD_SLOTS_class_146647930 FD_SLOTS_class_146647b40
struct class_146647930_vtbl { FD_SLOTS_class_146647930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647930_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf610 FD_FIELDS_class_1466c7160
struct class_1465bf610 { union { struct class_1465bf610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf610 
#ifdef __cplusplus
struct class_1465bf610 * ctor(struct class_146647930 *a2); struct class_1465bf610 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf610) == 1640, "");
#define FD_FIELDS_class_146647930 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[4]; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_146647930 { union { struct class_146647930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647930 
#ifdef __cplusplus
struct class_1465bab80 * vf1(); struct class_146647930 * ctor(); struct class_146647930 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647930) == 40, "");
struct s_1413eda10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eda10_32) == 52, "");
struct s_1413edb60_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edb60_32) == 108, "");
#define s_1413eda10_0 class_1465c0100
#define s_1413edac0_0 class_1465c0100

struct class_14659e650;
struct class_1465bf610;
struct s_1408e44d0_0;

extern uint64_t g_146d45878;

void sub_1413eda10(struct class_1465bf610 *a1);
uint64_t sub_1413edac0(struct class_1465bf610 *a1, uint8_t a2);
int32_t sub_1413edb20(void *a1);
struct class_14659e650 *class_1466417d0__vf2(void);
void sub_1413edb60(struct s_1413edb60_0 *a1);
void sub_1413edce0(void *a1);
void *sub_1413edd10(uint64_t a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442adb60.h"
#define s_1442adbf0_1 s_14002dec0_36
#define s_1442adbf0_33 s_1442adb00_33
#define s_1442adbf0_34 s_140004850_16
#define s_1442adc70_1 s_1401d4770_37
#define s_1442adc70_2 s_14002dec0_36
#define s_1442adc70_33 s_14001cf20_0
#define s_1442add10_32 s_14002dec0_36
#define s_1442aded0_1 s_14002dec0_36
#define s_1442aded0_33 s_1442adb00_33
#define s_1442aded0_34 s_1400bf940_16

#define FD_SLOTS_class_1465d9480 FD_SLOTS_class_1465d1140
struct class_1465d9480_vtbl { FD_SLOTS_class_1465d9480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9480_vtbl) == 72, "");
#define FD_FIELDS_class_1465d9480 FD_FIELDS_class_1465d1140 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465d9480 { union { struct class_1465d9480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9480 
#ifdef __cplusplus
uint64_t vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9480) == 32, "");
struct s_1442adbf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442adbf0_32) == 32, "");
struct s_1442adc70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442adc70_32) == 32, "");
struct s_1442add10_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442add10_33) == 32, "");
struct s_1442add10_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442add10_34) == 32, "");
struct s_1442aded0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442aded0_32) == 32, "");
#define s_1442add10_0 class_1465d9480

struct class_14659e650;
struct class_1465d1140;
struct class_1465d9480;
struct class_1465d94d0;
struct s_14002dec0_36;
struct s_1401d4770_37;
struct s_14002dec0_36;
struct s_14002dec0_36;

extern const uint8_t g_1465d9480[];
extern uint64_t g_146cd8228;
extern uint64_t g_146cd82c8;

struct class_14659e650 *class_1465d94d0__vf6(void);
uint64_t class_1465d94d0__vf8(uint64_t a1, struct s_1442adc70_1 *a2, struct s_1442adc70_2 *a3);
struct class_14659e650 *class_1465d1140__vf6(void);
struct class_1465d9480 *sub_1442ade60(void);
void sub_1442adea0(uint64_t a1, struct class_1465d9480 *a2);

#ifdef __cplusplus
}
#endif

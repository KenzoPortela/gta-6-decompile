#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14430ba70_33 s_140212fd0_33
#define s_14430ba70_32 s_140214df0_32
#define s_14430ba70_34 s_144097e40_0
#define s_14430bb70_32 s_1400095e0_35
#define s_14430bb70_33 s_142473050_0
#define s_14430bc30_0 s_1429694e0_0

#define FD_SLOTS_class_1465c74d0 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c74d0_vtbl { FD_SLOTS_class_1465c74d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c74d0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c74d0 FD_FIELDS_class_14647da00 \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;
struct class_1465c74d0 { union { struct class_1465c74d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c74d0 
#ifdef __cplusplus
int8_t vf13(); struct class_1465c74d0 * ctor(uint64_t a2, void *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c74d0) == 72, "");
#define FD_FIELDS_class_1465c8f80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_1465c8f80 { union { struct class_1465c8f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8f80 
#ifdef __cplusplus
struct class_1465c8f80 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8f80) == 32, "");
#define s_14430bbb0_0 class_1465c74d0
#define s_14430b910_32 class_146628a10

struct class_14659e650;
struct class_1465c74d0;
struct class_1465c8f80;
struct s_1429694e0_0;

extern const uint8_t g_1465c74d0[];
extern const uint8_t g_1465c8f80[];
extern uint64_t g_146cc0b60;

struct class_1465c8f80 *sub_14430b870(void);
void sub_14430b8a0(uint64_t a1, struct class_1465c8f80 *a2);
struct class_1465c8f80 *class_1465c8f80__vf0_off1(struct class_1465c8f80 *a1, uint32_t a2);
uint64_t class_1465c8f80__vf1_off1(uint64_t a1, void *a2);
int8_t class_1465c8f80__vf5_off1(uint64_t a1, uint32_t a2);
void *class_1465c8f80__vf6_off1(uint64_t a1, void *a2);
struct class_14659e650 *class_1465c8f80__vf8_off1(void);
int8_t class_1465c74d0__vf0(uint64_t a1, uint32_t a2);
void *class_1465c74d0__vf1(uint64_t a1, void *a2);
uint64_t sub_14430bbb0(struct class_1465c74d0 *a1, uint8_t a2);
void sub_14430bc30(struct s_14430bc30_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_142e59160_32 s_140049890_33
#define s_142e59160_34 s_140049890_34
#define s_142e59340_32 s_140ed14d0_32
#define s_142e59340_33 s_140ed14d0_33
#define s_142e596f0_32 s_140a79160_32
#define s_142e598e0_32 s_140ed14d0_32
#define s_142e598e0_33 s_140ed14d0_33

#define FD_SLOTS_class_146387280 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387280_vtbl { FD_SLOTS_class_146387280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387280_vtbl) == 56, "");
#define FD_SLOTS_class_1463872c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463872c0_vtbl { FD_SLOTS_class_1463872c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463872c0_vtbl) == 56, "");
#define FD_SLOTS_class_14638b4b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b4b0_vtbl { FD_SLOTS_class_14638b4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b4b0_vtbl) == 72, "");
#define FD_SLOTS_class_14638ca70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14638ca70_vtbl { FD_SLOTS_class_14638ca70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca70_vtbl) == 32, "");
#define FD_SLOTS_class_14638ca90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14638ca90_vtbl { FD_SLOTS_class_14638ca90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca90_vtbl) == 32, "");
#define FD_SLOTS_class_14638cfb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638cfb0_vtbl { FD_SLOTS_class_14638cfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638cfb0_vtbl) == 72, "");
#define FD_FIELDS_class_146387280 FD_FIELDS_class_1466c7160
struct class_146387280 { union { struct class_146387280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387280 
#ifdef __cplusplus
int8_t vf4(); struct class_146387280 * ctor(struct class_14638b4b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387280) == 1640, "");
#define FD_FIELDS_class_1463872c0 FD_FIELDS_class_1466c7160
struct class_1463872c0 { union { struct class_1463872c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463872c0 
#ifdef __cplusplus
struct class_1463872c0 * ctor(struct class_14638cfb0 *a2); struct class_1463872c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463872c0) == 1640, "");
#define FD_FIELDS_class_14638b4b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[32]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[72]; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[60];
struct class_14638b4b0 { union { struct class_14638b4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b4b0 
#ifdef __cplusplus
struct class_146387280 * vf4(); struct class_14638b4b0 * ctor(); struct class_14638b4b0 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b4b0) == 192, "");
#define FD_FIELDS_class_14638ca70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14638ca70 { union { struct class_14638ca70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ca70 
#ifdef __cplusplus
struct class_14638ca70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca70) == 48, "");
#define FD_FIELDS_class_14638ca90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14638ca90 { union { struct class_14638ca90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ca90 
#ifdef __cplusplus
struct class_14638ca90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca90) == 48, "");
#define FD_FIELDS_class_14638cfb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14638cfb0 { union { struct class_14638cfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638cfb0 
#ifdef __cplusplus
struct class_1463872c0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638cfb0) == 24, "");
struct s_142e59160_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[5];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[102];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e59160_33) == 132, "");
#define s_142e595b0_0 class_1463872c0
#define s_142e59a60_1 class_14638b4b0

struct class_146387280;
struct class_1463872c0;
struct class_146387300;
struct class_14638b4b0;
struct class_14638ca70;
struct class_14638ca90;
struct class_14638cfb0;
struct class_14659e650;

extern const v256_t g_1461689e0;
extern const uint8_t g_146387280[];
extern const uint8_t g_1463872c0[];
extern const uint8_t g_14638b4b0[];
extern const uint8_t g_14638ca70[];
extern const uint8_t g_14638ca90[];
extern const uint8_t g_14638cfb0[];
extern uint64_t g_146a3f820;
extern uint64_t g_147c82060;

struct class_14638cfb0 *sub_142e59290(void);
int8_t class_1463872c0__vf1(uint64_t a1, uint32_t a2);
void *class_1463872c0__vf2(uint64_t a1, void *a2);
void sub_142e595b0(struct class_1463872c0 *a1);
struct class_14638b4b0 *sub_142e595e0(void);
void sub_142e59610(uint64_t a1, struct class_14638b4b0 *a2);
struct class_14659e650 *class_14638b4b0__vf8(void);

#ifdef __cplusplus
}
#endif

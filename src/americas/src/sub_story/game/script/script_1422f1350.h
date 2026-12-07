#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#define s_1422f1460_32 s_140003730_35
#define s_1422f1460_33 s_140007210_32
#define s_1422f1890_32 s_140003730_35
#define s_1422f1890_33 s_140001830_35
#define s_1422f1e10_0 s_140014c20_0
#define s_1422f1e80_32 s_1400682f0_33
#define s_1422f1e80_33 s_1400682f0_33
#define s_1422f22a0_32 s_141b19640_37
#define s_1422f2320_32 s_140001550_32
#define s_1422f2320_33 s_140003a10_33
#define s_1422f2320_34 s_1409df9d0_34
#define s_1422f2320_35 s_140003a10_33
#define s_1422f2320_36 s_140003a10_33
#define s_1422f2320_37 s_140003a10_33
#define s_1422f2320_38 s_140003a10_33
#define s_140115800_0 s_1400f2190_33

#define FD_SLOTS_class_1461addf0 FD_SLOTS_class_1461aef30
struct class_1461addf0_vtbl { FD_SLOTS_class_1461addf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461addf0_vtbl) == 80, "");
#define FD_SLOTS_class_1461adec0 FD_SLOTS_class_1461ade80
struct class_1461adec0_vtbl { FD_SLOTS_class_1461adec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adec0_vtbl) == 56, "");
#define FD_FIELDS_class_1461addb0 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;
struct class_1461addb0 {
    union {
        struct __attribute__((packed)) { union { struct class_1461addb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461addb0 };
        struct __attribute__((packed)) { uint8_t _at_class_1461ade80_base[1]; struct class_1461ade80 class_1461ade80_base; };
    };
#ifdef __cplusplus
struct class_1461addb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461addb0) == 409, "");
#define FD_FIELDS_class_1461addf0 FD_FIELDS_class_1461aef30
struct class_1461addf0 { union { struct class_1461addf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461addf0 
#ifdef __cplusplus
int32_t vf8(); struct class_1461addf0 * ctor(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461addf0) == 408, "");
#define FD_FIELDS_class_1461adec0 FD_FIELDS_class_1461ade80
struct class_1461adec0 { union { struct class_1461adec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adec0 
#ifdef __cplusplus
struct class_1461adec0 * ctor(); struct class_1461adec0 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); uint64_t vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adec0) == 408, "");
struct s_1422f1e80_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f1e80_0) == 58, "");
struct s_1422f1e80_1 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[22];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f1e80_1) == 58, "");

struct class_1461addb0;
struct class_1461addf0;
struct class_1461ade80;
struct class_1461adec0;
struct class_14659e650;
struct s_1400f2190_33;
struct s_140014c20_0;
struct s_1422f1e80_0;
struct s_1422f1e80_1;

extern const uint8_t g_1461addb0[];
extern const uint8_t g_1461addf0[];
extern const uint8_t g_1461ade80[];
extern const uint8_t g_1461adec0[];
extern uint64_t g_14685c700;
extern uint64_t g_14685c720;
extern uint64_t g_14685c7b8;
extern uint64_t g_14685c800;
extern uint64_t g_147457f90;
extern uint8_t g_147457f98[];
extern uint32_t g_147457f9c;
extern uint64_t g_147457fa0;
extern uint64_t g_14999abe8;

struct class_1461adec0 *sub_1422f1350(void);
void sub_1422f1380(uint64_t a1, struct class_1461adec0 *a2);
struct class_14659e650 *class_1461adec0__vf2(void);
int8_t sub_1422f1bc0(uint64_t a1, uint8_t a2, void *a3);
struct class_14659e650 *class_1461ade80__vf2(void);
struct class_1461addf0 *sub_1422f1cb0(void);
void sub_1422f1ce0(uint64_t a1, struct class_1461addf0 *a2);
struct class_14659e650 *class_1461addf0__vf2(void);
void sub_1422f1e10(struct s_1422f1e10_0 *a1, struct s_1422f1e80_1 *a2);
void sub_1422f1e80(struct s_1422f1e80_0 *a1, struct s_1422f1e80_1 *a2);
struct class_1461addb0 *sub_1422f21a0(void);
void sub_1422f21d0(uint64_t a1, struct class_1461addb0 *a2);
struct class_14659e650 *class_1461addb0__vf2_off1(void);
void *sub_1422f2320(void *a1);
void sub_1422f24a0(struct s_140115800_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

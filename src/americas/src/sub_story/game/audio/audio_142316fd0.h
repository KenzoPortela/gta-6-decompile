#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141093220.h"
#define s_142317320_0 s_14052fd40_0
#define s_1423173f0_0 s_14052fd40_0
#define s_1423176b0_0 s_14052fd40_0
#define s_142317c20_0 s_14052fd40_0
#define s_142317320_32 s_14052fd70_32
#define s_1423173f0_32 s_14052fd70_32
#define s_1423176b0_32 s_14052fd70_32
#define s_142317c20_32 s_14052fd70_32
#define s_142317470_0 s_1422b4290_0
#define s_142317470_32 s_140050480_35
#define s_1423179d0_0 s_140003340_34
#define s_1409e43b0_0 s_14052fd40_0
#define s_140d0d7c0_0 s_14052fd70_32

#define FD_SLOTS_class_1461ac800 FD_SLOTS_class_1461ad5e0
struct class_1461ac800_vtbl { FD_SLOTS_class_1461ac800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac800_vtbl) == 40, "");
#define FD_SLOTS_class_1461aca90 FD_SLOTS_class_1461ad520
struct class_1461aca90_vtbl { FD_SLOTS_class_1461aca90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aca90_vtbl) == 64, "");
#define FD_SLOTS_class_1461ad890 FD_SLOTS_class_1461ad5a0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461ad890_vtbl { FD_SLOTS_class_1461ad890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad890_vtbl) == 96, "");
#define FD_SLOTS_class_1461acb10 FD_SLOTS_class_1461ad890
struct class_1461acb10_vtbl { FD_SLOTS_class_1461acb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acb10_vtbl) == 96, "");
#define FD_SLOTS_class_1461acd30 FD_SLOTS_class_1461ad8f0
struct class_1461acd30_vtbl { FD_SLOTS_class_1461acd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acd30_vtbl) == 96, "");
#define FD_FIELDS_class_1461ac800 FD_FIELDS_class_1461ad5e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_1461ac800 { union { struct class_1461ac800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac800 
#ifdef __cplusplus
struct class_1461ac800 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac800) == 13, "");
#define FD_FIELDS_class_1461aca90 FD_FIELDS_class_1461ad520 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_1461aca90 { union { struct class_1461aca90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aca90 
#ifdef __cplusplus
struct class_1461aca90 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aca90) == 32, "");
#define FD_FIELDS_class_1461ad890 FD_FIELDS_class_1461ad5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x11[7]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1461ad890 { union { struct class_1461ad890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad890 
#ifdef __cplusplus
struct class_1461ad890 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad890) == 32, "");
#define FD_FIELDS_class_1461acb10 FD_FIELDS_class_1461ad890
struct class_1461acb10 { union { struct class_1461acb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acb10 
#ifdef __cplusplus
struct class_1461acb10 * ctor(uint32_t a2, uint32_t a3); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acb10) == 32, "");
#define FD_FIELDS_class_1461acd30 FD_FIELDS_class_1461ad8f0
struct class_1461acd30 { union { struct class_1461acd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acd30 
#ifdef __cplusplus
struct class_1461acd30 * ctor(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acd30) == 32, "");

struct class_1461ac3b0;
struct class_1461ac800;
struct class_1461aca90;
struct class_1461acb10;
struct class_1461accd0;
struct class_1461acd30;
struct class_1461ad750;
struct class_1461ad890;
struct class_14658ff50;
struct s_14052fd40_0;
struct s_14052fd70_32;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_1422b4290_0;
struct s_14052fd40_0;
struct s_140003340_34;
struct s_14052fd40_0;

extern const uint8_t g_1461ac800[];
extern const uint8_t g_1461aca90[];
extern const uint8_t g_1461acb10[];
extern const uint8_t g_1461acd30[];
extern const uint8_t g_1461ad890[];

int8_t class_1461ac910__vf0(uint64_t a1, void *a2);
void *class_1461ac910__vf1(uint64_t a1, void *a2);
void *sub_142317030(uint64_t a1, void *a2);
void *class_1461ad830__vf1(uint64_t a1, void *a2);
void sub_142317070(void *a1);
void sub_142317080(void *a1);
int8_t class_1461ad830__vf0(uint64_t a1, void *a2);
int8_t class_1461ad650__vf0(uint64_t a1, void *a2);
void *class_1461ad650__vf1(uint64_t a1, void *a2);
void sub_142317120(void *a1);
int8_t class_1461ad690__vf0(uint64_t a1, void *a2);
void *class_1461ad690__vf1(uint64_t a1, void *a2);
void sub_142317190(void *a1);
int8_t class_1461ad6d0__vf0(uint64_t a1, void *a2);
void *class_1461ad6d0__vf1(uint64_t a1, void *a2);
void sub_142317200(void *a1);
void sub_142317210(struct s_140d0d7c0_0 *a1);
int8_t class_1461ad610__vf0(uint64_t a1, void *a2);
void *class_1461ad610__vf1(uint64_t a1, void *a2);
void sub_1423172a0(void *a1);
int8_t class_1461ad750__vf0(uint64_t a1, void *a2);
void *class_1461ad750__vf1(uint64_t a1, void *a2);
void sub_142317310(void *a1);
uint64_t sub_142317320(struct s_142317320_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5);
struct class_1461ad750 *sub_1423173a0(struct class_1461ad750 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6);
uint64_t sub_1423173f0(struct s_1423173f0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5);
void sub_142317470(struct s_142317470_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int8_t class_1461aca90__vf0(uint64_t a1, void *a2);
void *class_1461aca90__vf1(uint64_t a1, void *a2);
void sub_1423175a0(void *a1);
int8_t class_1461acad0__vf0(uint64_t a1, void *a2);
void *class_1461acad0__vf1(uint64_t a1, void *a2);
void *sub_142317610(uint64_t a1, void *a2);
void *class_1461adb50__vf1(uint64_t a1, void *a2);
void sub_142317650(void *a1);
void sub_142317660(void *a1);
int8_t class_1461adb50__vf0(uint64_t a1, void *a2);
void sub_1423176b0(struct s_1423176b0_0 *a1, uint32_t a2, void *a3, void *a4);
int8_t class_1461ac800__vf0(uint64_t a1, void *a2);
void *class_1461ac800__vf1(uint64_t a1, void *a2);
int8_t class_1461acb10__vf0(uint64_t a1, void *a2);
void *class_1461acb10__vf1(uint64_t a1, void *a2);
void *class_1461ad890__vf1(uint64_t a1, void *a2);
void sub_1423178c0(void *a1);
void sub_1423178d0(void *a1);
int8_t class_1461ad890__vf0(uint64_t a1, void *a2);
int8_t class_1461ad180__vf0(uint64_t a1, void *a2);
void *class_1461ad180__vf1(uint64_t a1, void *a2);
int8_t class_1461ad1c0__vf0(uint64_t a1, void *a2);
void *class_1461ad1c0__vf1(uint64_t a1, void *a2);
void sub_1423179d0(struct s_1423179d0_0 *a1, void *a2);
int8_t sub_1423179e0(void *a1, struct class_14658ff50 *a2);
int8_t sub_1423179f0(uint64_t a1, uint64_t a2);
int8_t class_1461acc30__vf0(uint64_t a1, void *a2);
void *class_1461acc30__vf1(uint64_t a1, void *a2);
void sub_142317a80(void *a1);
int8_t class_1461acbf0__vf0(uint64_t a1, void *a2);
void *class_1461acbf0__vf1(uint64_t a1, void *a2);
void sub_142317af0(void *a1);
int8_t class_1461accd0__vf0(uint64_t a1, void *a2);
void *class_1461accd0__vf1(uint64_t a1, void *a2);
void *class_1461ad9b0__vf1(uint64_t a1, void *a2);
void sub_142317ba0(void *a1);
void sub_142317bb0(void *a1);
int8_t class_1461ad9b0__vf0(uint64_t a1, void *a2);
void sub_142317bf0(struct s_1409e43b0_0 *a1, uint32_t a2);
void sub_142317c20(struct s_142317c20_0 *a1, uint64_t a2);
int8_t class_1461acd30__vf0(uint64_t a1, void *a2);
void *class_1461acd30__vf1(uint64_t a1, void *a2);
void sub_142317d00(void *a1);
int8_t class_1461acc70__vf0(uint64_t a1, void *a2);
void *class_1461acc70__vf1(uint64_t a1, void *a2);
void sub_142317d70(void *a1);

#ifdef __cplusplus
}
#endif

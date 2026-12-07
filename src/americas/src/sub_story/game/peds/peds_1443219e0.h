#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1443220e0_0 s_1400016d0_33
#define s_144321d00_33 s_140212fd0_33
#define s_144321d00_32 s_140214df0_32
#define s_1443220e0_32 s_142c3e400_36
#define s_144321d00_36 s_1402018a0_1
#define s_1443220e0_2 s_140003fc0_0
#define s_1443220e0_33 s_140003340_34
#define s_1443220e0_34 s_140003340_34
#define s_14031fd00_0 s_1400016d0_33
#define s_144315d60_0 s_1400016d0_33

#define FD_SLOTS_class_1465c5560 FD_SLOTS_class_14647da00 \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1465c5560_vtbl { FD_SLOTS_class_1465c5560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5560_vtbl) == 136, "");
#define FD_FIELDS_class_1465c5560 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[15]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[24]; \
            uint64_t f0x6c_64; \
            uint8_t f0x74_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[16]; \
            uint16_t f0x40_16; \
        }; \
    };
struct class_1465c5560 { union { struct class_1465c5560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5560 
#ifdef __cplusplus
struct class_1465c5560 * ctor(struct class_1465d3440 *a2, void *a3); struct class_1465c5560 * vf3(uint32_t a2); uint64_t vf13(); uint64_t vf14(); uint64_t vf4(); void * vf8(); void ctor_2(); void vf16(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5560) == 117, "");
struct s_144321d00_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144321d00_34) == 56, "");
#define s_144321d00_35 class_14634cba0
#define s_1443220e0_1 class_14634cba0
#define s_1443219e0_32 class_146628a10
#define s_144321b80_32 class_146628a10

struct class_14659e650;
struct class_1465c5560;
struct class_1465d3440;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1443220e0_1 class_14634cba0
struct class_14634cba0;
struct s_140003fc0_0;

extern const uint8_t g_1465c5560[];
extern uint64_t g_146cbe520;
extern uint32_t g_149a9dfb0;
extern uint8_t g_149aa2905;
extern uint32_t g_149aa2908;
extern uint8_t g_149aa2f34;

int8_t class_1465d3440__vf5(uint64_t a1, uint32_t a2);
void *class_1465d3440__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d3440__vf8(void);
int8_t class_1465c5560__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5560__vf1(uint64_t a1, void *a2);
int32_t sub_1443220e0(struct s_1443220e0_0 *a1, struct s_1443220e0_1 *a2, struct s_1443220e0_2 *a3);
void sub_144322b50(struct s_14031fd00_0 *a1, float a2, uint8_t a3, uint8_t a4);
void *sub_144322be0(struct s_144315d60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_140d39500_0 s_1402af170_0
#define s_140d39630_32 s_140001550_32
#define s_140d39630_33 s_140003a10_33
#define s_140d39630_34 s_14001a000_35
#define s_140d39630_35 s_140003a10_33
#define s_140d396d0_32 s_140014c20_0
#define s_140d39730_0 s_140d396f0_0
#define s_140d396f0_32 s_140003c30_33
#define s_140d39730_32 s_140d396f0_32
#define s_140d396f0_33 s_1400095e0_32
#define s_140d39730_33 s_1400095e0_32

#define FD_SLOTS_class_1463e47f0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e47f0_vtbl { FD_SLOTS_class_1463e47f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e47f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e47f0 FD_FIELDS_class_1466c7160
struct class_1463e47f0 { union { struct class_1463e47f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e47f0 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e47f0 * ctor(struct class_1463e47a0 *a2); struct class_1463e47f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e47f0) == 1640, "");
struct s_140d396f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d396f0_0) == 24, "");
#define s_140d39500_32 class_1463e47a0
#define s_140d39500_1 class_1463e47f0

struct class_1463e47f0;
struct class_146501de0;
struct s_140d396f0_0;
struct s_140d396f0_0;

void sub_140d39500(struct class_146501de0 *a1, struct class_1463e47f0 *a2);
uint64_t sub_140d39620(void *a1);
uint64_t class_1461a81b0__vf7_off464(void);
void sub_140d396d0(void *a1, uint32_t a2);
void sub_140d396f0(struct s_140d396f0_0 *a1, void *a2);
void sub_140d39730(struct s_140d39730_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

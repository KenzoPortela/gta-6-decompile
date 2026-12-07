#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142de6450_32 s_1400019e0_34
#define s_142de6720_32 s_140001440_34
#define s_142de6840_0 s_140003fc0_0
#define s_142de6990_2 s_140063cc0_0
#define s_142de6af0_0 s_140703c50_49
#define s_142de6af0_1 s_140703c50_49
#define s_142de6b10_32 s_14000b5b0_33
#define s_142de6b60_32 s_1400019e0_34
#define s_142de6ba0_0 s_1400095e0_32
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_146383290 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146383290_vtbl { FD_SLOTS_class_146383290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383290_vtbl) == 1128, "");
#define FD_SLOTS_class_146622fc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146622fc0_vtbl { FD_SLOTS_class_146622fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622fc0_vtbl) == 48, "");
#define FD_FIELDS_class_146383290 FD_FIELDS_class_14620d720
struct class_146383290 { union { struct class_146383290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383290 
#ifdef __cplusplus
struct class_146383290 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146383290) == 1640, "");
#define FD_FIELDS_class_146622fc0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146622fc0 { union { struct class_146622fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622fc0 
#ifdef __cplusplus
int8_t vf2(); int8_t vf3(uint64_t a2); void * vf4(); void * vf4(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622fc0) == 24, "");

struct class_146383290;
struct class_146622fc0;
struct s_140003fc0_0;
struct s_140063cc0_0;
struct s_140703c50_49;
struct s_140703c50_49;
struct s_1400095e0_32;
struct s_1400016d0_33;

extern const uint8_t g_146383290[];
extern const uint8_t g_146622fc0[];

void sub_142de6450(uint32_t a1, struct s_142de6990_2 *a2, void *a3);
void sub_142de65b0(void);
uint64_t sub_142de6770(uint32_t a1, void *a2);
int32_t sub_142de6840(struct s_142de6840_0 *a1, void *a2);
void sub_142de6990(struct s_144ef3fe0_0 *a1, uint32_t a2, struct s_142de6990_2 *a3);
uint64_t sub_142de6aa0(uint32_t a1, void *a2, void *a3);
int8_t sub_142de6af0(struct s_142de6af0_0 *a1, struct s_142de6af0_1 *a2);
int8_t sub_142de6ba0(struct s_142de6ba0_0 *a1);

#ifdef __cplusplus
}
#endif

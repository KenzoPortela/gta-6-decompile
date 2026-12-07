#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_140e107d0_0 s_140804ea0_0
#define s_140e10c50_1 s_140e10850_0
#define s_140e10b80_32 s_1400095a0_32
#define s_140e10b80_33 s_1400095a0_32
#define s_140e10c00_32 s_1400095a0_32
#define s_140e10c50_0 s_140001550_33
#define s_140e10c50_32 s_140295220_33

#define FD_SLOTS_class_14647d680 FD_SLOTS_class_14647b600
struct class_14647d680_vtbl { FD_SLOTS_class_14647d680 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d680_vtbl) == 56, "");
#define FD_FIELDS_class_14647d680 FD_FIELDS_class_14647b600 \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    union { uint64_t f0x58_64; struct class_146483ae0 *f0x58_p; };
struct class_14647d680 { union { struct class_14647d680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d680 
#ifdef __cplusplus
struct class_14647d680 * ctor_2(struct class_146483ae0 *a2, uint64_t a3); struct class_14647d680 * vf3(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d680) == 96, "");
struct s_140e10850_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10850_0) == 24, "");
#define s_140e108d0_32 class_146628a10
#define s_140e109c0_32 class_146628a10
#define s_140e10aa0_32 class_146628a10

struct class_14647b780;
struct class_14647d680;
struct class_1465d2220;
struct s_140804ea0_0;
struct s_140e10850_0;
struct s_140001550_33;
struct s_140e10850_0;

extern const uint8_t g_14647b780[];
extern const uint8_t g_14647d680[];

void sub_140e107d0(struct s_140e107d0_0 *a1);
void sub_140e10850(struct s_140e10850_0 *a1);
void sub_140e10c00(void *a1, uint32_t a2);
__regs_t sub_140e10c50(struct s_140e10c50_0 *a1, struct s_140e10c50_1 *a2);

#ifdef __cplusplus
}
#endif

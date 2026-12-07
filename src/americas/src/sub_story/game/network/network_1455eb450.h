#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#define s_1455eb450_32 s_140003fc0_36
#define s_1455eb450_33 s_140003fc0_36
#define s_1455eb450_34 s_140003fc0_36
#define s_1455eb450_35 s_140003fc0_36

#define FD_SLOTS_XblContext \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct XblContext_vtbl { FD_SLOTS_XblContext } __attribute__((packed));
_Static_assert(sizeof(struct XblContext_vtbl) == 16, "");
#define FD_SLOTS_std__Ref_count_resource_alloc_T4f666289 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct std__Ref_count_resource_alloc_T4f666289_vtbl { FD_SLOTS_std__Ref_count_resource_alloc_T4f666289 } __attribute__((packed));
_Static_assert(sizeof(struct std__Ref_count_resource_alloc_T4f666289_vtbl) == 32, "");
#define FD_FIELDS_XblContext FD_FIELDS_xbox__services__RefCounter \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct XblContext *f0x20_p; }; \
    union { uint64_t f0x28_64; struct std__Ref_count_resource_alloc_T4f666289 *f0x28_p; }; \
    uint64_t f0x30_64;  \
    union { uint64_t f0x38_64; struct std__Ref_count_obj_alloc3_T4d916c0e *f0x38_p; }; \
    uint64_t f0x40_64; \
    union { uint64_t f0x48_64; struct std__Ref_count_obj_alloc3_T949cc4aa *f0x48_p; }; \
    uint64_t f0x50_64; \
    union { uint64_t f0x58_64; struct std__Ref_count_obj_alloc3_T30d0646c *f0x58_p; }; \
    uint64_t f0x60_64; \
    union { uint64_t f0x68_64; struct std__Ref_count_obj_alloc3_Ta29862d2 *f0x68_p; }; \
    uint64_t f0x70_64; \
    union { uint64_t f0x78_64; struct std__Ref_count_obj_alloc3_Ta1fab43a *f0x78_p; }; \
    uint64_t f0x80_64; \
    union { uint64_t f0x88_64; struct std__Ref_count_obj_alloc3_T3094252e *f0x88_p; }; \
    uint64_t f0x90_64; \
    union { uint64_t f0x98_64; struct std__Ref_count_obj_alloc3_Tbdd90d76 *f0x98_p; }; \
    uint64_t f0xa0_64; \
    union { uint64_t f0xa8_64; struct std__Ref_count_obj_alloc3_Te5e2267a *f0xa8_p; }; \
    uint64_t f0xb0_64; \
    union { uint64_t f0xb8_64; struct std__Ref_count_obj_alloc3_T4eeca5be *f0xb8_p; }; \
    uint64_t f0xc0_64; \
    union { uint64_t f0xc8_64; struct std__Ref_count_obj_alloc3_Tc549269a *f0xc8_p; }; \
    uint64_t f0xd0_64; \
    union { uint64_t f0xd8_64; struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *f0xd8_p; }; \
    uint64_t f0xe0_64; \
    union { uint64_t f0xe8_64; struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *f0xe8_p; }; \
    uint64_t f0xf0_64; \
    union { uint64_t f0xf8_64; struct std__Ref_count_obj_alloc3_T89f15d5a *f0xf8_p; }; \
    uint64_t f0x100_64; \
    union { uint64_t f0x108_64; struct std__Ref_count_obj_alloc3_Tf3d774ce *f0x108_p; }; \
    uint64_t f0x110_64; \
    union { uint64_t f0x118_64; struct std__Ref_count_obj_alloc3_T3c17388a *f0x118_p; }; \
    uint64_t f0x120_64;  \
    union { uint64_t f0x128_64; struct std__Ref_count_obj_alloc3_T9e75f03a *f0x128_p; }; \
    uint64_t f0x130_64; \
    uint64_t f0x138_64; \
    uint8_t _pad_0x140[40];
struct XblContext { union { struct XblContext_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_XblContext 
#ifdef __cplusplus
struct XblContext * deleting_dtor(uint8_t a2); struct s_140007b80_0 * vf1(struct s_140007b80_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct XblContext) == 360, "");
#define FD_FIELDS_std__Ref_count_resource_alloc_T4f666289 FD_FIELDS_std__Ref_count_base
struct std__Ref_count_resource_alloc_T4f666289 { union { struct std__Ref_count_resource_alloc_T4f666289_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_std__Ref_count_resource_alloc_T4f666289 
#ifdef __cplusplus
void * vf3(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct std__Ref_count_resource_alloc_T4f666289) == 48, "");

void sub_1455eb450(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

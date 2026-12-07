#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c7a650_32 s_140108a20_32

#define FD_SLOTS_class_146702f80 FD_SLOTS_class_1463cd890
struct class_146702f80_vtbl { FD_SLOTS_class_146702f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702f80_vtbl) == 392, "");
#define FD_FIELDS_class_146702f80 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_146702f80 { union { struct class_146702f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702f80 
#ifdef __cplusplus
struct class_146702f80 * ctor(uint64_t a2); struct class_146702f80 * deleting_dtor(uint32_t a2); struct s_144c7a5f0_16 * sub_144c7a5f0(); uint64_t vf14(); uint64_t vf15(); uint64_t vf44(); void dtor(); void vf16(); void vf40(uint64_t a2, uint64_t a3); void vf41(uint64_t a2, uint64_t a3); void vf42(uint64_t a2, uint64_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702f80) == 160, "");
struct s_144c7a5f0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7a5f0_16) == 40, "");
#define s_144c7a5f0_0 class_146702f80

struct class_146702f80;
struct s_144c7a5f0_16;

extern const uint8_t g_146702f80[];

struct class_146702f80 *sub_144c7a3f0(uint64_t a1);
struct class_146702f80 *sub_144c7a430(uint64_t a1, void *a2);
int32_t class_146702f80__vf6(void);

#ifdef __cplusplus
}
#endif

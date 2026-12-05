#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140486630.h"
#define s_1406b0760_32 s_1403cfa30_32
#define s_1406b07b0_32 s_140096f50_198
#define s_1406b08d0_32 s_14003d350_40
#define s_1406b08d0_33 s_140001440_34

#define FD_SLOTS_class_146706a60 FD_SLOTS_class_1463cd890
struct class_146706a60_vtbl { FD_SLOTS_class_146706a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146706a60_vtbl) == 392, "");
#define FD_FIELDS_class_146706a60 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_146706a60 { union { struct class_146706a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146706a60 
#ifdef __cplusplus
int32_t vf15(); int8_t vf36(uint64_t a2, struct s_140001440_32 *a3); struct class_146706a60 * deleting_dtor(uint32_t a2); void dtor(); void vf3(uint64_t a2, uint8_t a3); void vf41(); void vf42(); void vf44(); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146706a60) == 160, "");
#define s_1406b0800_0 class_14651f720

struct class_146706a60;
#define s_1406b0800_0 class_14651f720
struct class_14651f720;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

extern const uint8_t g_146719d20[];

int32_t sub_1406b07b0(uint32_t a1, struct s_1453588a0_0 *a2);
int32_t sub_1406b0800(struct s_1406b0800_0 *a1, uint32_t a2, int32_t a3);
uint64_t sub_1406b08d0(struct class_146706a60 *a1);

#ifdef __cplusplus
}
#endif

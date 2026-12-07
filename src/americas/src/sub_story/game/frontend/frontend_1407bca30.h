#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#define s_1407bca30_0 s_14050c330_0
#define s_1407bccb0_0 s_14050c330_0
#define s_1407bcd50_0 s_14050c330_0
#define s_1407bcd70_0 s_14050c330_0
#define s_1407bcdd0_0 s_14050c330_0
#define s_1407bcf10_0 s_14050c330_0
#define s_1407bd170_32 s_14050c330_0
#define s_1407bd2f0_0 s_14050c330_0
#define s_1407bcf90_0 s_1400f1840_0
#define s_1407bcf90_2 s_140005030_32
#define s_1407bd0a0_0 s_14031f860_0
#define s_1407bd0b0_1 s_140005030_32
#define s_1407bd0b0_2 s_140005030_32
#define s_1407bd0b0_32 s_140567160_44
#define s_1407bd170_0 s_140003340_34

#define FD_SLOTS_class_14631ad00 FD_SLOTS_class_146310470
struct class_14631ad00_vtbl { FD_SLOTS_class_14631ad00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ad00_vtbl) == 856, "");
#define FD_FIELDS_class_14631ad00 FD_FIELDS_class_146310470
struct class_14631ad00 { union { struct class_14631ad00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ad00 
#ifdef __cplusplus
int32_t vf100(void *a2, void *a3); int32_t vf64(); int32_t vf65(); int32_t vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6); int8_t vf39(void *a2); int8_t vf92(struct s_140005030_32 *a2, struct s_140005030_32 *a3); struct s_14230ba90_0 * vf97(struct s_14230ba90_0 *a2, struct s_142a3d620_2 *a3); uint64_t vf47(); uint64_t vf67(uint64_t a2, uint64_t a3); uint64_t vf68(uint64_t a2, uint64_t a3); uint64_t vf69(uint64_t a2, uint64_t a3); uint64_t vf70(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ad00) == 448, "");
#define s_1407bce30_0 class_146310bd0
#define s_1407bd170_1 class_14631ad00

struct class_146310470;
struct class_146310bd0;
struct class_14631ad00;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_1400f1840_0;
struct s_140005030_32;
struct s_14031f860_0;
struct s_140005030_32;
struct s_140005030_32;
struct s_140003340_34;
struct s_14050c330_0;

extern const uint8_t g_146316900[];
extern uint64_t g_147bc7380;

void sub_1407bca30(struct s_1407bca30_0 *a1, void *a2);
void sub_1407bcc70(void *a1, void *a2, void *a3);
void sub_1407bccb0(struct s_1407bccb0_0 *a1, void *a2);
void *sub_1407bcd50(struct s_1407bcd50_0 *a1);
float sub_1407bcd70(struct s_1407bcd70_0 *a1, uint128_t a2);
float sub_1407bcdd0(struct s_1407bcdd0_0 *a1, uint128_t a2);
uint64_t sub_1407bce30(struct class_146310470 *a1, void *a2, void *a3);
void sub_1407bcf10(struct s_1407bcf10_0 *a1, void *a2);
uint64_t sub_1407bcf90(struct s_1407bcf90_0 *a1, uint64_t a2, struct s_1407bcf90_2 *a3);
void sub_1407bd0a0(struct s_1407bd0a0_0 *a1, void *a2);
int8_t sub_1407bd170(struct s_1407bd170_0 *a1, struct class_14631ad00 *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6);
void sub_1407bd2f0(struct s_1407bd2f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
